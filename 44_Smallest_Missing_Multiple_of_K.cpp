#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_map<int, bool> mp;

        for (auto it : nums) {
            if (it % k == 0) {
                mp[it / k] = true;
            }
        }

        int i = 1;

        while (true) {
            if (!mp[i]) {
                return i * k;
            }
            i++;
        }
    }
};

int main() {
    Solution obj;

    int n, k;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter k: ";
    cin >> k;

    int ans = obj.missingMultiple(nums, k);

    cout << "Missing multiple of " << k << " is: " << ans << endl;

    return 0;
}

/* This program finds the smallest positive multiple of k that is missing from the given array. First, the program takes the size of the array n, the array 
elements, and the value of k as input. Inside the missingMultiple() function, an unordered_map named mp is used to store the multiples of k that are present 
in the array. For every element it, the condition it % k == 0 checks whether the element is divisible by k. If it is divisible, it / k is stored in the map. 
Then, the variable i starts from 1, representing the first multiple 1*k. The while(true) loop checks whether i exists in the map. If mp[i] is false, it means 
that i*k is not present in the array, so the function returns i*k. Otherwise, i is increased and the next multiple is checked. Finally, the main() function 
creates an object of the Solution class, takes the required inputs, calls missingMultiple(), and prints the missing multiple. For example, if the array is 
[2, 3, 6, 8, 12] and k = 2, the multiples of 2 present are 2, 6, 8, 12; therefore, the first missing multiple is 4. */      
