#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        vector<int> arr1, arr2;

        arr1.reserve(nums.size());
        arr2.reserve(nums.size());

        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);

        for (int i = 2; i < nums.size(); i++) {
            if (arr1.back() > arr2.back()) {
                arr1.push_back(nums[i]);
            } else {
                arr2.push_back(nums[i]);
            }
        }

        vector<int> result;
        result.reserve(nums.size());

        result.insert(result.end(), arr1.begin(), arr1.end());
        result.insert(result.end(), arr2.begin(), arr2.end());

        return result;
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
    vector<int> result = obj.resultArray(nums);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}


/* This program divides the given array into two separate arrays, arr1 and arr2, according to the comparison between their last elements. First, the first
element of nums is placed in arr1 and the second element is placed in arr2. Then, starting from the third element, the program compares arr1.back() and 
arr2.back(), which represent the last elements of the two arrays. If the last element of arr1 is greater, the current element is added to arr1; otherwise, 
  it is added to arr2. After all elements are processed, the program combines arr1 followed by arr2 into a new result vector and returns it. In main(), the 
  program takes the size and elements of the array as input, calls the resultArray() function, and prints the final rearranged array. */
