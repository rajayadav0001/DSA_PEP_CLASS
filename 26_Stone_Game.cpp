#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        return true;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter number of piles: ";
    cin >> n;

    vector<int> piles(n);

    cout << "Enter stones in each pile: ";
    for (int i = 0; i < n; i++) {
        cin >> piles[i];
    }

    if (obj.stoneGame(piles))
        cout << "Alex wins" << endl;
    else
        cout << "Lee wins" << endl;

    return 0;
}

/* This C++ program solves the Stone Game problem. First, #include <iostream> is used to perform input and output operations with cin and cout, 
  while #include <vector> is included to use the vector container for storing the piles of stones. The statement using namespace std; allows us to use 
standard library classes and functions without writing the std:: prefix. A class named Solution is created, which contains the member function 
stoneGame(vector<int>& piles). The parameter vector<int>& piles passes the vector by reference, avoiding an unnecessary copy and improving efficiency. 
  In this implementation, the function simply returns true because, according to the Stone Game theorem (LeetCode 877), Alex can always win when the number 
of piles is even and both players play optimally. In the main() function, an object obj of the Solution class is created. The program then declares an integer 
n to store the number of piles and asks the user to enter this value. A vector named piles of size n is created to hold the number of stones in each pile. 
  A for loop runs from 0 to n-1, taking input for every pile and storing it in the vector. After the input is complete, the program calls obj.stoneGame(piles). 
  If the function returns true, the program prints "Alex wins"; otherwise, it prints "Lee wins". Finally, return 0; indicates that the program has executed 
successfully and terminates normally.*/
