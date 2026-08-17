#include <bits/stdc++.h>
using namespace std;

class Solution {
    vector<vector<int>> dp;
    vector<int> prefix;
    vector<int> a;

    int solve(int l, int r) {
        if (l >= r)
            return 0;

        if (dp[l][r] != -1)
            return dp[l][r];

        int ans = 0;

        int leftSum = 0;
        int rightSum = prefix[r + 1] - prefix[l];

        for (int k = l; k < r; ++k) {
            leftSum += a[k];
            rightSum -= a[k];

            if (leftSum < rightSum) {
                if (ans >= 2 * leftSum)
                    continue;

                ans = max(ans, leftSum + solve(l, k));
            }
            else if (leftSum > rightSum) {
                if (ans >= 2 * rightSum)
                    break;

                ans = max(ans, rightSum + solve(k + 1, r));
            }
            else {
                ans = max({
                    ans,
                    leftSum + solve(l, k),
                    rightSum + solve(k + 1, r)
                });
            }
        }

        return dp[l][r] = ans;
    }

public:
    int stoneGameV(vector<int>& stoneValue) {
        a = stoneValue;

        int n = a.size();

        prefix.resize(n + 1, 0);

        for (int i = 0; i < n; ++i)
            prefix[i + 1] = prefix[i] + a[i];

        dp.assign(n, vector<int>(n, -1));

        return solve(0, n - 1);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> stoneValue(n);

    for (int i = 0; i < n; ++i)
        cin >> stoneValue[i];

    Solution obj;

    cout << obj.stoneGameV(stoneValue) << endl;

    return 0;
}

/*This code solves the Stone Game V problem using Dynamic Programming (DP) + Prefix Sum + Recursion/Memoization. The main idea is that for every subarray from
index l to r, Alice can divide the stones at any position k into a left part [l...k] and a right part [k+1...r]. The prefix array is created so that the sum of
any range can be calculated quickly. In solve(l,r), leftSum stores the sum of the left part and rightSum stores the sum of the right part. If leftSum < rightSum, 
Alice keeps the left part, so the score becomes leftSum + solve(l,k). If leftSum > rightSum, she keeps the right part, giving rightSum + solve(k+1,r). If both 
sums are equal, Alice can choose either side, so the maximum of both possibilities is taken. The dp[l][r] table stores the answer for each subarray so that the
same subproblem is not calculated repeatedly.
The optimization conditions if (ans >= 2 * leftSum) continue and if (ans >= 2 * rightSum) break help reduce unnecessary iterations. The first one skips a split 
when it cannot improve the current answer, while the second one stops the loop because the right-side sum will only decrease further. The base case if (l >= r) 
  return 0 means that when there is only one stone or no stone, no further score can be obtained. Finally, stoneGameV() builds the prefix-sum array, initializes
  the DP table with -1, and calls solve(0,n-1) to calculate the maximum score Alice can obtain from the complete array.*/
