#include <iostream>
#include <numeric>
#include <cstdlib>

using namespace std;

class Solution {
public:
    int smallestNumber(int n, int t) {
        auto [q, r] = div(n, 10);

        int req = t / gcd(q + (10 - q) / 10, t);
        int nxt = ((r + req - 1) / req) * req;
        int x = nxt - (nxt - 10) * (nxt / 10);

        return q * 10 + x;
    }
};

int main() {
    Solution obj;

    int n, t;
    cin >> n >> t;

    cout << obj.smallestNumber(n, t) << endl;

    return 0;
}


/* This program finds the smallest valid number based on the given values of n and t. The Solution class contains the smallestNumber() function, which first uses 
the div(n, 10) function to split the number n into two parts: q (the quotient, representing all digits except the last) and r (the remainder, representing the 
last digit). Next, it calculates req, which is obtained by dividing t by the greatest common divisor (gcd) of a computed value and t. This determines the minimum
step size required for the last digit to satisfy the divisibility condition. The variable nxt computes the smallest multiple of req that is greater than or equal
to r, and x adjusts this value so that it always remains a valid single digit (0–9). Finally, the function combines the unchanged prefix q with the newly 
calculated last digit x and returns the resulting number. In the main() function, an object of the Solution class is created, the user enters the values of 
n and t, the smallestNumber() function is called, and the computed answer is printed on the screen. Overall, the algorithm efficiently performs the required 
mathematical calculations using integer arithmetic and the gcd function to produce the desired smallest number. */
