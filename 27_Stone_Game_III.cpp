#include <iostream>
#include <vector>
#include <string>
#include <climits>
#include <algorithm>

using namespace std;

class Solution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size();

        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {
            dp[i] = INT_MIN;
            int sum = 0;

            for (int j = i; j < min(n, i + 3); j++) {
                sum += stoneValue[j];
                dp[i] = max(dp[i], sum - dp[j + 1]);
            }
        }

        if (dp[0] > 0)
            return "Alice";
        if (dp[0] < 0)
            return "Bob";
        return "Tie";
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter number of stones: ";
    cin >> n;

    vector<int> stoneValue(n);

    cout << "Enter stone values: ";
    for (int i = 0; i < n; i++) {
        cin >> stoneValue[i];
    }

    cout << "Winner: " << obj.stoneGameIII(stoneValue) << endl;

    return 0;
}

/* This C++ program solves the Stone Game III problem using Dynamic Programming (DP). The stoneGameIII() function determines whether Alice, Bob, or 
neither (Tie) wins when both players play optimally. First, it stores the number of stones in n and creates a DP array dp of size n + 1, where dp[i] represents 
the maximum score difference the current player can achieve over the opponent starting from index i. The array is filled from right to left because the result at 
each position depends on future positions. For every index i, the player can take 1, 2, or 3 stones, so a loop calculates the running sum of the selected stones. 
The expression sum - dp[j + 1] represents the current player's advantage after taking stones, since dp[j + 1] is the opponent's best possible advantage from the 
remaining stones. The maximum of these choices is stored in dp[i]. After all values are computed, dp[0] gives the final score difference when the game starts 
from the first stone. If dp[0] is positive, Alice wins; if it is negative, Bob wins; otherwise, the game ends in a tie. In the main() function, the program reads 
the number of stones and their values from the user, stores them in a vector, creates a Solution object, calls the stoneGameIII() function, and prints the winner.
The algorithm runs in O(n) time because each position considers at most three choices, and it uses O(n) extra space for the DP array. */

