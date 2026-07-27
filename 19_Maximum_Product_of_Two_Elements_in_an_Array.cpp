#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    static int maxProduct(vector<int>& nums) {
        int n = nums.size();
        if (n < 3) return (nums[0] - 1) * (nums.back() - 1);

        int m0 = nums[0], m1 = nums[1];
        if (m0 < m1) swap(m0, m1);

        for (int i = 2; i < n; i++) {
            const int x = nums[i];
            bool ge0 = x > m0;
            bool ge1 = (!ge0) && (x > m1);

            if (ge0) {
                m1 = m0;
                m0 = x;
            } else if (ge1) {
                m1 = x;
            }
        }

        return (m0 - 1) * (m1 - 1);
    }
};

auto init = []() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();

int main() {
    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << Solution::maxProduct(nums) << '\n';

    return 0;
}


/*This program solves the "Maximum Product of Two Elements in an Array" problem efficiently by finding the two largest numbers in a single traversal of the array. 
  The maxProduct() function first checks the size of the array. If the array contains fewer than three elements, it directly returns the product (nums[0] - 1) 
* (nums.back() - 1). Otherwise, it initializes two variables, m0 and m1, with the first two elements, where m0 always stores the largest element found so far and 
m1 stores the second largest. If the first element is smaller than the second, they are swapped so that m0 starts as the larger value. The program then iterates 
through the remaining elements of the array. For each element x, it checks whether x is greater than the current largest element (m0). If it is, the previous 
largest value is moved to m1, and m0 is updated with x. If x is not the largest but is greater than the second largest (m1), then only m1 is updated. After 
  processing all elements, m0 and m1 contain the two largest numbers in the array. Finally, the function returns (m0 - 1) * (m1 - 1), which is the required 
maximum product. The main() function reads the number of elements n, stores the input values in a vector, calls Solution::maxProduct(nums), and prints the result. 
The lambda function init is used to speed up input and output operations by disabling synchronization between C and C++ streams and untieing cin from cout, making 
  the program faster for large inputs. Since the array is traversed only once without sorting, the algorithm runs in O(n) time with O(1) extra space, making it an 
optimal solution.*/
