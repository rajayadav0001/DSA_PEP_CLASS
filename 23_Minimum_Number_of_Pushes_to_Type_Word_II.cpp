#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class Solution {
public:
    int minimumPushes(string word) {
        vector<int> charCount(26, 0);

        for (char ch : word) {
            charCount[ch - 'a']++;
        }

        sort(charCount.begin(), charCount.end(), greater<int>());

        int minPushCount = 0;

        for (int i = 0; i < 26; i++) {
            minPushCount += charCount[i] * (i / 8 + 1);
        }

        return minPushCount;
    }
};

int main() {
    Solution obj;

    string word;
    cout << "Enter the word: ";
    cin >> word;

    cout << "Minimum Pushes: " << obj.minimumPushes(word) << endl;

    return 0;
}

/* This C++ program calculates the minimum number of key presses required to type a word on a mobile keypad by assigning the most frequently 
used characters to keys that require fewer presses. The program begins by including the required header files: <iostream> for input and output, 
<vector> to store the frequency of each alphabet, <algorithm> for sorting, and <string> for handling strings. The using namespace std; statement 
allows the use of standard library objects without writing std:: repeatedly. A class named Solution is created, which contains the function 
minimumPushes(string word). Inside this function, a vector charCount of size 26 is initialized with all values as 0 to store the frequency of each 
lowercase English letter. A for loop traverses every character of the input string and increments the corresponding frequency using charCount[ch - 'a']++. 
  After counting the frequencies, the vector is sorted in descending order using sort() along with greater<int>(), so that the most frequently occurring 
characters come first. The variable minPushCount is initialized to store the final answer. Another loop runs through all 26 frequency values, and each frequency 
is multiplied by its required number of key presses, calculated using (i / 8 + 1). The first 8 most frequent characters require 1 press, the next 8 require 2 
  presses, the next 8 require 3 presses, and the remaining 2 require 4 presses. The total cost is accumulated in minPushCount, which is then returned. 
  In the main() function, an object of the Solution class is created, the user is prompted to enter a word, and the input is stored in the variable word. 
Finally, the program calls minimumPushes(word) and displays the minimum number of key presses required. The program ends by returning 0, indicating successful 
execution.*/

