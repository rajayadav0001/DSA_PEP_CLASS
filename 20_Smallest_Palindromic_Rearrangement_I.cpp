#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string smallestPalindrome(string s) {
        int n = s.size(), j = 0;
        int freq[26]{};

        for (int i = 0; i < n >> 1; i++)
            freq[(s[i] & 31) - 1]++;

        for (int i = 0; i < 26; i++) {
            while (freq[i]--) {
                s[j] = 'a' + i;
                s[n - 1 - j++] = 'a' + i;
            }
        }

        return s;
    }
};

int main() {
    Solution obj;

    string s;
    cin >> s;

    cout << obj.smallestPalindrome(s) << endl;

    return 0;
}

      /* This function returns the lexicographically smallest palindrome that can
        be formed from the given palindrome. Since a palindrome is symmetric,
        only the first half of the string needs to be analyzed. The frequency of
        each character in the first half is counted, and then the palindrome is
        rebuilt by placing the smallest available characters from left to right
        while simultaneously placing the same characters in mirrored positions
        on the right half. The middle character, if the string length is odd,
        remains unchanged because it does not affect the palindrome property.*/

