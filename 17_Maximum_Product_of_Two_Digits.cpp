#include <iostream>
#include <cmath>

class Solution {
public:
    int maxProduct(int n) {
        int max1 = 0, max2 = 0;

        for (; n; n /= 10) {
            int d = n % 10;
            if (d >= max1) {
                max2 = max1;
                max1 = d;
            } else if (d > max2) 
                max2 = d;
        }

        return max1 * max2;
    }
};

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    Solution solver;
    int n;

    if (std::cin >> n) {
        n = std::abs(n);
        int result = solver.maxProduct(n);
        std::cout << result << "\n";
    }

    return 0;
}


/*
This program finds the maximum product of any two digits present in a given integer. First, the input number is converted to its absolute value so that negative 
numbers are handled correctly. The maxProduct() function then processes the number one digit at a time by repeatedly taking the last digit using the modulo (%) 
operator and removing it using integer division (/= 10). During traversal, two variables, max1 and max2, are maintained to store the largest and second-largest 
digits seen so far. If the current digit is greater than or equal to max1, the previous largest digit is shifted to max2, and the current digit becomes the new 
largest. Otherwise, if the digit is larger than max2, only max2 is updated. After all digits have been processed, the function returns the product of these two 
largest digits. The main() function reads the input, calls the function, and prints the resulting maximum product.
*/
