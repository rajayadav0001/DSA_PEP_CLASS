#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        const int n = nums.size();
        int cnt = 0;

        unordered_map<int, int> freq;
        freq.reserve(n);

        for (int l = 0, r = 0; r < n; r++) {
            int x = nums[r];

            auto it = freq.find(x);

            int& f = (it == freq.end())
                         ? freq[x] = 1
                         : ++(it->second);

            while (f > k) {
                freq[nums[l++]]--;
            }

            cnt = max(cnt, r - l + 1);
        }

        return cnt;
    }
};

auto init = []() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    return 'c';
}();

int main() {
    Solution sol;

    int n, k;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> k;

    cout << sol.maxSubarrayLength(nums, k) << endl;

    return 0;
}

/* This code finds the maximum length of a contiguous subarray in which no element appears more than k times. The program uses the Sliding Window + Hash Map 
  technique. First, main() takes the size of the array, the array elements, and the value of k as input. Then it creates an object of the Solution class and 
calls maxSubarrayLength(). Inside the function, freq is an unordered_map that stores the frequency of each number in the current window. Two pointers, l and r, 
represent the left and right boundaries of the window. The r pointer moves from left to right and adds nums[r] to the frequency map. If the frequency of the 
current element becomes greater than k, the while loop moves the l pointer forward and decreases the frequency of the elements being removed until the window 
becomes valid again. After every valid window, cnt = max(cnt, r-l+1) stores the maximum length found so far. Finally, the function returns cnt, which is printed 
by main(). The init block is used to make C++ input/output faster by disabling synchronization between C and C++ streams and unties cin from cout. The overall 
average time complexity is O(n) because each element is added and removed from the window at most once, and the space complexity is O(n) for the frequency map.*/
