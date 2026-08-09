#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int stoneGameII(vector<int>& piles) {
        int n = piles.size();

        vector<vector<int>> dp(n, vector<int>(n + 1, 0));

        vector<int> suffixSum(n, 0);
        suffixSum[n - 1] = piles[n - 1];

        // Calculate suffix sum
        for (int i = n - 2; i >= 0; i--) {
            suffixSum[i] = suffixSum[i + 1] + piles[i];
        }

        // DP
        for (int i = n - 1; i >= 0; i--) {
            for (int m = 1; m <= n; m++) {

                if (i + 2 * m >= n) {
                    dp[i][m] = suffixSum[i];
                }
                else {
                    for (int x = 1; x <= 2 * m; x++) {
                        dp[i][m] = max(
                            dp[i][m],
                            suffixSum[i] - dp[i + x][max(m, x)]
                        );
                    }
                }
            }
        }

        return dp[0][1];
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter number of piles: ";
    cin >> n;

    vector<int> piles(n);

    cout << "Enter piles: ";
    for (int i = 0; i < n; i++) {
        cin >> piles[i];
    }

    int result = obj.stoneGameII(piles);

    cout << "Maximum stones Alice can get: " << result << endl;

    return 0;
}

/* This program solves the Stone Game II problem using Dynamic Programming (DP). The stoneGameII() function takes a vector piles, where each element represents 
the number of stones in a pile. First, n stores the total number of piles. A 2D DP array dp[i][m] is created, where i represents the current pile index and m 
represents the current value of M. The suffixSum array is then calculated from right to left. suffixSum[i] stores the total number of stones from pile i to the 
end, which allows us to quickly calculate the remaining stones without repeatedly adding them.
The main DP calculation works from the last pile toward the first pile. For every position i and every possible value of m, the program checks whether Alice can 
take all remaining piles. The condition i + 2 * m >= n means that Alice can take all the remaining stones, so dp[i][m] = suffixSum[i]. Otherwise, Alice can take 
between 1 and 2*m piles. For every possible choice x, the program calculates Alice's stones using suffixSum[i] - dp[i+x][max(m,x)]. Here, suffixSum[i] is the 
total number of stones remaining, while dp[i+x][max(m,x)] represents the maximum stones the opponent can get after Alice takes x piles. Therefore, subtracting 
the opponent's maximum from the total remaining stones gives Alice's maximum stones. The max() function chooses the best possible move for Alice. Finally, 
dp[0][1] gives the maximum number of stones Alice can collect when starting from the first pile with M = 1.
In main(), a Solution object is created, the user enters the number of piles and their stone values, and the stoneGameII() function is called. The result is 
then printed as "Maximum stones Alice can get". For example, if the input is 4 piles 2 7 9 4, the program calculates the optimal strategy and outputs Alice's 
maximum possible stones. */
