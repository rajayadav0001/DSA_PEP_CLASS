#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int tot = 0, nonZero = 0;

        for (auto& n : nums) {
            nonZero |= (n > 0);
            tot ^= n;
        }

        return nonZero * (nums.size() - !tot);
    }
};

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;

    cout << obj.longestSubsequence(nums) << endl;

    return 0;
}

/*This code finds the longest subsequence whose XOR is non-zero. In the main() function, first the program takes the size n of the array and then reads n 
integers into the vector nums. After that, a Solution object is created and longestSubsequence(nums) is called. Inside the function, tot stores the XOR of 
all elements, while nonZero checks whether the array contains at least one positive/non-zero element. The loop tot ^= n continuously calculates the XOR of 
all elements. The expression nonZero |= (n > 0) makes nonZero equal to 1 if at least one element is positive. Finally, nums.size() - !tot is returned when 
a non-zero element exists. Here, !tot is 1 when tot == 0 and 0 otherwise, so if the XOR of the complete array is zero, one element must be removed, giving n-1; 
if the XOR is already non-zero, the answer is n. If there is no positive element, nonZero is 0, so the answer becomes 0. The result is then printed by main().*/
