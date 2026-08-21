#include <bits/stdc++.h>
using namespace std;

using ll = long long;
constexpr int N = 1 << 15;

ll dp[N];

class Solution {
public:
    static ll f(long long x, unsigned bitMask) {
        ll cnt = 0;

        for (unsigned i = 1; i <= bitMask; i++) {
            cnt += (popcount(i) & 1) ? (x / dp[i]) : (-x / dp[i]);
        }

        return cnt;
    }

    static long long findKthSmallest(vector<int>& coins, int k) {
        sort(coins.begin(), coins.end(), greater<>());

        if (coins.back() == 1)
            return k;

        bitset<26> valid_coin = 0;

        for (int c : coins) {
            valid_coin[c] = 1;

            for (int r = 2 * c; r < 26; r += c)
                valid_coin[r] = 0;
        }

        coins.clear();

        for (int i = 1; i <= 25; i++) {
            if (valid_coin[i])
                coins.push_back(i);
        }

        int sz = coins.size();

        if (sz == 1)
            return (ll)coins[0] * k;

        unsigned bitMask = (1 << sz) - 1;

        memset(dp, -1, (1 << sz) * sizeof(ll));

        for (int bMask = 1; bMask <= bitMask; bMask++) {
            ll lcm = 1;

            for (int i = 0; i < sz; i++) {
                if (bMask & (1LL << i)) {
                    lcm = lcm / gcd(lcm, (ll)coins[i]) * coins[i];
                }
            }

            dp[bMask] = lcm;
        }

        ll l = k + 1;
        ll r = (ll)coins[0] * k;
        ll ans = r;

        while (l <= r) {
            ll mid = l + (r - l) / 2;

            if (f(mid, bitMask) >= k) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return ans;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<int> coins(n);

    for (int i = 0; i < n; i++) {
        cin >> coins[i];
    }

    cout << Solution::findKthSmallest(coins, k) << '\n';

    return 0;
}


/* This code finds the k-th smallest positive integer that is divisible by at least one of the given coins. It first sorts the coins in descending order and
handles the special case where 1 is present, because then every positive integer is valid and the answer is simply k. Next, it removes redundant coins: if one 
coin is a multiple of another smaller coin, it does not need to be considered separately. This is done using valid_coin, where multiples of an already selected 
coin are marked invalid. After that, the code generates every possible subset of the remaining coins using a bitmask. For each subset, it calculates the LCM 
(Least Common Multiple) of its coins and stores it in the global dp array. The function f(x, bitMask) then uses the Inclusion-Exclusion Principle to count how 
many numbers from 1 to x are divisible by at least one coin: subsets with an odd number of coins are added, while subsets with an even number are subtracted. 
  Finally, the code performs binary search between k + 1 and coins[0] * k to find the smallest value x for which at least k valid numbers exist. The main() 
function takes n, k, and the coin values as input, calls findKthSmallest(), and prints the answer. Overall, the solution combines LCM, bitmasking, Inclusion-
  Exclusion, and binary search to efficiently solve the k-th smallest multiple problem. */

