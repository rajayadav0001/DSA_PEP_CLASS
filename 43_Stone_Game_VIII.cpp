#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int stoneGameVIII(vector<int>& stones) {
        for (int i = 1; i < stones.size(); ++i) {
            stones[i] += stones[i - 1];
        }

        int best = stones.back();

        for (int i = stones.size() - 2; i >= 1; --i) {
            best = max(best, stones[i] - best);
        }

        return best;
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> stones(n);

    for (int i = 0; i < n; ++i) {
        cin >> stones[i];
    }

    Solution obj;
    cout << obj.stoneGameVIII(stones) << endl;

    return 0;
}



/* This C++ program solves the Stone Game VIII problem. First, the program includes the required libraries: iostream for input/output, vector for storing the 
stones, and algorithm for using the max() function. The Solution class contains the stoneGameVIII() function, which takes a vector of stones as input. Inside 
  this function, the first for loop converts the stones array into a prefix sum array, where each element stores the sum of all stones from the beginning up to 
that position. For example, if the stones are [-1, 2, -3, 4], the prefix sums become [-1, 1, -2, 2]. Then, best is initialized with stones.back(), which 
  represents the total sum of all stones. The second loop starts from the second-last prefix sum and moves backward until index 1. In every iteration, 
stones[i] - best calculates the possible score difference for the current choice, and max(best, stones[i] - best) keeps the maximum score difference that the 
current player can achieve. Finally, the function returns best, which represents the maximum score difference the first player can obtain. In main(), the program 
first reads the number of stones n, creates a vector of size n, and reads all stone values from the user. Then an object obj of the Solution class is created, 
and obj.stoneGameVIII(stones) is called to calculate the answer. The result is printed using cout. Thus, the program uses prefix sums and dynamic programming to 
efficiently find the optimal score difference, with O(n) time complexity and O(1) extra space apart from the input array. */
