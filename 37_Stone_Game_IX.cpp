#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool stoneGameIX(vector<int>& stones) {
        int cnt[3] = {0, 0, 0};

        for (int stone : stones) {
            cnt[stone % 3]++;
        }

        if (cnt[0] % 2 == 0) {
            return cnt[1] > 0 && cnt[2] > 0;
        }

        return abs(cnt[1] - cnt[2]) > 2;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> stones(n);
    for (int i = 0; i < n; i++) {
        cin >> stones[i];
    }

    Solution obj;
    cout << (obj.stoneGameIX(stones) ? "true" : "false") << endl;

    return 0;
}


/*This code solves the Stone Game IX problem by counting how many stones have remainders 0, 1, and 2 when divided by 3. The stoneGameIX() function first 
creates an array cnt[3], where cnt[0] stores the number of stones divisible by 3, cnt[1] stores the number of stones whose remainder is 1, and cnt[2] stores 
the number whose remainder is 2. The loop cnt[stone % 3]++ calculates these frequencies. The important observation is that the actual values of the stones do 
not matter; only their remainder modulo 3 matters because a player loses when the running sum becomes divisible by 3. If the number of remainder-0 stones is
even, they effectively cancel each other, so Alice can win only when there is at least one remainder-1 stone and one remainder-2 stone, which is checked using 
cnt[1] > 0 && cnt[2] > 0. If the number of remainder-0 stones is odd, the game becomes dependent on the difference between the number of remainder-1 and 
remainder-2 stones, and Alice wins when abs(cnt[1] - cnt[2]) > 2. In main(), the program takes n as input, reads the n stone values into a vector, creates an 
object of the Solution class, calls stoneGameIX(), and prints true if Alice can win or false otherwise.*/
