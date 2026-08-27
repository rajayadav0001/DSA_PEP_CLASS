#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string lexGreaterPermutation(string s, string target) {
        int n = s.size();
        vector<int> cnt(26, 0);

        for (char c : s) {
            cnt[c - 'a']++;
        }

        for (int i = n - 1; i >= 0; i--) {
            vector<int> remain = cnt;
            bool possible = true;

            for (int j = 0; j < i; j++) {
                int x = target[j] - 'a';

                if (remain[x] == 0) {
                    possible = false;
                    break;
                }

                remain[x]--;
            }

            if (!possible)
                continue;

            int targetChar = target[i] - 'a';

            for (int c = targetChar + 1; c < 26; c++) {
                if (remain[c] == 0)
                    continue;

                string ans = target.substr(0, i);
                ans += char('a' + c);

                remain[c]--;

                for (int x = 0; x < 26; x++) {
                    ans.append(remain[x], char('a' + x));
                }

                return ans;
            }
        }

        return "";
    }
};

int main() {
    Solution sol;

    string s, target;
    cin >> s >> target;

    cout << sol.lexGreaterPermutation(s, target) << '\n';

    return 0;
}

/* This code finds the lexicographically smallest permutation of s that is strictly greater than target. First, it creates a frequency array cnt of size 26 to 
store how many times each character (a to z) occurs in s. Then, it checks the target string from right to left. For every possible position i, it copies the 
original character frequencies into remain and tries to match the characters of target from index 0 to i-1. If those characters can be formed using s, it then 
looks for a character greater than target[i] among the remaining characters. Once such a character is found, it places that character at position i, keeps the 
prefix of target unchanged, and fills the remaining positions with the smallest possible characters in alphabetical order. This produces the smallest permutation 
that is greater than target. If no position allows such a permutation, the function returns an empty string "". In short, the algorithm works by finding the 
rightmost position where we can increase the target character, while keeping everything before it unchanged and arranging the remaining characters in sorted 
order. */
