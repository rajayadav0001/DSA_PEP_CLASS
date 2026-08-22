#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkDivisibility(int n) {
        int original = n;
        int digitSum = 0;
        int digitProduct = 1;

        while (n > 0) {
            int digit = n % 10;
            digitSum += digit;
            digitProduct *= digit;
            n /= 10;
        }

        int divisor = digitSum + digitProduct;

        return original % divisor == 0;
    }
};

int main() {
    int n;
    cin >> n;

    Solution obj;

    if (obj.checkDivisibility(n))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}

/* This C++ program checks whether a number is divisible by the sum of its digits and the product of its digits. First, the main() function takes an integer n 
as input and creates an object of the Solution class. The checkDivisibility() function stores the original number in original because the value of n will change
while processing its digits. digitSum is initialized to 0 to calculate the sum of all digits, while digitProduct is initialized to 1 because we need to multiply 
the digits. The while (n > 0) loop extracts the last digit using n % 10, adds it to digitSum, multiplies it with digitProduct, and then removes the last digit 
using n /= 10. After all digits are processed, divisor is calculated as digitSum + digitProduct. Finally, the program checks original % divisor == 0. If the 
remainder is 0, the number is divisible and the function returns true; otherwise, it returns false. The main() function then prints true or false accordingly. */
