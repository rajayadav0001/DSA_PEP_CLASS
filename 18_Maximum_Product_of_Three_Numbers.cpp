#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n = nums.size();
        sort(begin(nums), end(nums));
        return max(nums[n - 1] * nums[n - 2] * nums[n - 3], 
                   nums[0] * nums[1] * nums[n - 1]);
    }
};

int main() {
    Solution solution;
    vector<int> nums = {1, 2, 3, 4};
    int result = solution.maximumProduct(nums);
    cout << result << endl;
    return 0;
}

  /*
        This function finds the maximum product of any three numbers in the
        given array. First, the array is sorted in ascending order so that
        both the smallest and largest values are easily accessible.

        After sorting, there are only two possible combinations that can
        produce the maximum product:

        1. The product of the three largest numbers:
           nums[n-1] * nums[n-2] * nums[n-3]

        2. The product of the two smallest numbers and the largest number:
           nums[0] * nums[1] * nums[n-1]

        The second case is important because if the two smallest numbers
        are negative, their product becomes positive, which may result in
        a larger overall product than using the three largest positive
        numbers.

        Finally, the function returns the larger value between these two
        possible products using the max() function.
        */
