#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    int minimumPushes(string A) {
        auto q = A.size() >> 3;   // Number of complete groups of 8
        auto r = A.size() & 7;    // Remaining characters
        return ((q << 2) + r) * (q + 1);
    }
};

int main() {
    Solution obj;

    string A;
    cout << "Enter the string: ";
    cin >> A;

    cout << "Minimum Pushes: " << obj.minimumPushes(A) << endl;

    return 0;
}

/*This program calculates the minimum key presses needed to type a string. The #include statements import input/output and string libraries, 
  while using namespace std; avoids writing std::. The Solution class contains the minimumPushes() function. A.size() returns the string length. 
  q = A.size() >> 3 divides the length by 8 using a bitwise right shift, and r = A.size() & 7 finds the remainder after division by 8. The formula 
((q << 2) + r) * (q + 1) computes the answer. In main(), the user enters a string, the function is called, and the result is displayed.*/
