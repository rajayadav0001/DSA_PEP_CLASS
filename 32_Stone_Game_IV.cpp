#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static constexpr int MAX = 100000;
    inline static bitset<MAX + 1> dp;

    inline static bool init = []() {
        for (int i = 0; i <= MAX; i++) {
            if (dp.test(i))
                continue;

            for (int j = 1; j * j <= MAX - i; j++) {
                dp.set(i + j * j);
            }
        }
        return false;
    }();

    bool winnerSquareGame(int n) {
        return dp.test(n);
    }
};

int main() {
    int n;
    cin >> n;

    Solution obj;

    if (obj.winnerSquareGame(n))
        cout << "true";
    else
        cout << "false";

    return 0;
}

/* This program solves the Winner Square Game using a bitset to determine whether the first player can win for a given n. The Solution class creates a dp 
bitset of size 100001, where dp[i] = 1 means the current player can win when the remaining number is i. The static initialization block runs automatically 
before main() and starts checking every value from 0 to 100000. If a value i is already winning, it skips it; otherwise, it tries adding every possible perfect
square (1², 2², 3², ...) and marks i + j*j as winning. The function winnerSquareGame(int n) simply checks dp[n] and returns true if the first player can force a 
win, otherwise false. In main(), the program takes n as input, creates a Solution object, calls winnerSquareGame(n), and prints true or false accordingly. For 
  example, for n = 5, the output is true because the first player can choose 4 and leave 1 for the opponent, after which the first player can take 1 and win. */
