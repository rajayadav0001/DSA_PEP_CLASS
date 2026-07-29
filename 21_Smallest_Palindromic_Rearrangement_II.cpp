#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    long long findTotalPermutation(int remaining_len, vector<int>& freq) {
        int n = remaining_len;

        long long ans = 1;
        int num = 1;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                for (int j = 1; j <= freq[i]; j++) {
                    ans = (ans * num) / j;
                    num++;
                    if (ans > 1000000)
                        return ans;
                }
            }
        }

        return ans;
    }

    string smallestPalindrome(string s, int k) {
        int n = s.length();

        vector<int> freq(26, 0);

        for (int i = 0; i < n; i++) {
            freq[s[i] - 'a']++;
        }

        string str = "";
        char ch = '#';

        for (int i = 0; i < 26; i++) {
            if (freq[i] % 2 == 1) {
                ch = i + 'a';
            }
            freq[i] /= 2;
        }

        int half_len = n / 2;

        if (findTotalPermutation(half_len, freq) < k)
            return "";

        for (int pos = 0; pos < half_len; pos++) {
            for (int i = 0; i < 26; i++) {
                if (freq[i] > 0) {
                    freq[i]--;
                    long long cnt = findTotalPermutation(half_len - pos - 1, freq);

                    if (cnt < k) {
                        k -= cnt;
                        freq[i]++;
                    } else {
                        str += char(i + 'a');
                        break;
                    }
                }
            }
        }

        string temp = str;
        reverse(temp.begin(), temp.end());

        if (n % 2 == 1)
            str += ch;

        str += temp;
        return str;
    }
};

int main() {
    Solution obj;

    string s;
    int k;

    cin >> s >> k;

    cout << obj.smallestPalindrome(s, k) << endl;

    return 0;
}

/*
    This program finds the k-th lexicographically smallest palindromic permutation of the given string. It first counts the frequency of every character, 
    then keeps only half of each frequency because a palindrome is symmetric and only its left half needs to be constructed. If the string has an odd length,
    the character with odd frequency is stored as the middle character. The helper function `findTotalPermutation()` computes the number of distinct permutations 
    possible with the remaining characters using the multinomial coefficient while avoiding overflow by building the result gradually and stopping once it exceeds 
    1,000,000, since only comparison with k is required. Before constructing the answer, the program checks whether at least k palindromes exist; otherwise, it
    returns an empty string. The first half of the palindrome is then built greedily from left to right by trying every character from 'a' to 'z'. For each 
    candidate character, it temporarily reduces its frequency and calculates how many palindromes can still be formed. If that count is smaller than k, 
    those permutations are skipped by subtracting the count from k and restoring the frequency; otherwise, the character is permanently selected because the 
    desired palindrome lies within that range. After completing the left half, it is reversed to form the right half, the middle character is inserted if 
    the original string length is odd, and both halves are combined to produce the required k-th lexicographically smallest palindrome.
*/


