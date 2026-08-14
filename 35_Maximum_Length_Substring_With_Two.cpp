#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maximumLengthSubstring(string s) {
        int n = s.size(), res = 0;
        vector<int> f(26);

        for (int l = 0, r = 0; r < n; r++) {
            ++f[s[r] - 'a'];

            while (f[s[r] - 'a'] > 2) {
                --f[s[l++] - 'a'];
            }

            res = max(res, r - l + 1);
        }

        return res;
    }
};

int main() {
    Solution sol;
    
    string s1 = "bcbbbcba";
    cout << "String: " << s1 << endl;
    cout << "Maximum Length Substring: " << sol.maximumLengthSubstring(s1) << "\n" << endl;
    
    string s2 = "aaaa";
    cout << "String: " << s2 << endl;
    cout << "Maximum Length Substring: " << sol.maximumLengthSubstring(s2) << "\n" << endl;

    return 0;
}


/*The provided C++ code calculates the length of the longest substring where no character appears more than twice by using a "sliding window" algorithm. 
  It sets up a frequency array (vector<int> f(26)) to track the counts of lowercase letters and uses two pointers, l (left) and r (right), to define the 
current boundaries of the substring. As the right pointer scans through the string, it increments the count for each character it encounters; if any character's 
count exceeds the allowed limit of two, a while loop aggressively shrinks the window from the left side by advancing the l pointer and reducing character counts 
until the substring is valid again. At every valid step, it calculates the current window's length (r - l + 1), updates the highest maximum length found so far 
(res), and ultimately returns this result, which is then tested and printed out in the main function using sample strings.*/
