#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    bool predictTheWinner(vector<int>& nums) {
        int n = nums.size();

        if (n % 2 == 0)
            return true;

        vector<int> dp(nums);

        for (int i = n - 2; i >= 0; --i) {
            for (int j = i + 1; j < n; ++j) {
                dp[j] = max(nums[i] - dp[j], nums[j] - dp[j - 1]);
            }
        }

        return dp[n - 1] >= 0;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    if (obj.predictTheWinner(nums))
        cout << "True (Player 1 can win)" << endl;
    else
        cout << "False (Player 1 cannot win)" << endl;

    return 0;
}



/* The program determines whether Player 1 can win or tie in the Predict the Winner game when both players play optimally. The predictTheWinner() function 
first finds the size of the input array nums. If the number of elements is even, it immediately returns true because Player 1 can always guarantee at least 
a tie with optimal play. Otherwise, it creates a dynamic programming array dp initialized with the values of nums. The algorithm then processes the array from 
right to left using two nested loops. For every subarray, dp[j] stores the maximum score difference the current player can achieve over the opponent. At each 
step, the player has two choices: pick the left element (nums[i]) or the right element (nums[j]). The expression nums[i] - dp[j] represents choosing the left
element, while nums[j] - dp[j - 1] represents choosing the right element. The max() function selects the better of these two options, ensuring the best possible 
outcome for the current player. After all calculations, dp[n-1] contains the maximum score difference between Player 1 and Player 2. If this value is greater than 
or equal to 0, Player 1 can win or tie, so the function returns true; otherwise, it returns false. In the main() function, the user enters the number of elements 
and the array values, the predictTheWinner() function is called, and the program prints whether Player 1 can win. The algorithm has a time complexity of O(n²) 
because of the nested loops and a space complexity of O(n) due to the one-dimensional dynamic programming array. */
