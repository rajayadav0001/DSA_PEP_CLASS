#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<int> ans;

        for (int i = 1; i < nums.size(); i++) {
            for (int j = nums[i - 1] + 1; j < nums[i]; j++) {
                ans.push_back(j);
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> result = obj.findMissingElements(nums);

    if (result.empty()) {
        cout << "No missing elements between the given numbers." << endl;
    } else {
        cout << "Missing elements are: ";
        for (int x : result) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}

/* The program finds all the missing numbers that lie between the smallest and largest elements of a given array. First, the findMissingElements() function sorts 
the array using sort(nums.begin(), nums.end()) so that the numbers are arranged in ascending order. Sorting makes it easy to compare every pair of consecutive 
elements. After sorting, an empty vector ans is created to store the missing numbers. The outer for loop starts from the second element (i = 1) and compares each 
element with the previous one (nums[i - 1]). If there is a gap between two consecutive numbers, the inner for loop runs from nums[i - 1] + 1 up to nums[i] - 1, 
adding every missing number to the ans vector using push_back(). For example, if two consecutive numbers are 3 and 7, the inner loop adds 4, 5, and 6 to the result. After checking all pairs of consecutive elements, the function returns the ans vector containing all missing numbers.
In the main() function, an object of the Solution class is created. The user is asked to enter the number of elements and then input the array values. These values 
are stored in the vector nums. The findMissingElements() function is then called, and its returned vector is stored in result. If the result vector is empty, 
the program prints "No missing elements between the given numbers." Otherwise, it prints all the missing numbers stored in the vector. The overall time complexity
of the program is O(n log n + k), where n is the number of elements (due to sorting) and k is the number of missing values printed. The space complexity is O(k) 
because the missing numbers are stored in a separate vector. */
