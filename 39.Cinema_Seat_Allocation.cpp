#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& reservedSeats) {
        unordered_map<int, bitset<10>> rows;

        for (auto &seat : reservedSeats) {
            int r = seat[0];
            int c = seat[1] - 1;
            rows[r].set(c);
        }

        int total = 2 * n;

        bitset<10> maskL, maskR, maskMid;

        for (int i = 1; i <= 4; i++)
            maskL.set(i);

        for (int i = 5; i <= 8; i++)
            maskR.set(i);

        for (int i = 3; i <= 6; i++)
            maskMid.set(i);

        for (auto &[row, b] : rows) {
            bool l = (maskL & b).none();
            bool r = (maskR & b).none();

            if (l && r) {
                continue;
            }

            if (l || r || (maskMid & b).none()) {
                total--;
            } else {
                total -= 2;
            }
        }

        return total;
    }
};

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> reservedSeats(m, vector<int>(2));

    for (int i = 0; i < m; i++) {
        cin >> reservedSeats[i][0] >> reservedSeats[i][1];
    }

    Solution obj;

    cout << obj.maxNumberOfFamilies(n, reservedSeats) << endl;

    return 0;
}


/*This code solves the LeetCode 1386 – Cinema Seat Allocation problem, where each row has 10 seats and we need to find the maximum number of groups of 
4 people that can be seated together. The code uses an unordered_map<int, bitset<10>> called rows to store only those rows that contain reserved seats.
  For every reserved seat, seat[0] represents the row and seat[1] represents the seat number; since bitset uses indexes from 0 to 9, the seat number is 
converted using seat[1] - 1. Initially, every row can accommodate 2 groups of 4, so total = 2 * n. Three masks are then created: maskL represents seats 2–5, 
  maskR represents seats 6–9, and maskMid represents seats 4–7. For each row containing reservations, the code checks whether the left group (2–5) and right 
group (6–9) are completely free. If both are free, the row can accommodate 2 groups, so nothing is removed from total. If either the left or right group is free, 
or the middle group (4–7) is free, the row can accommodate only 1 group, so total--. Otherwise, the row cannot accommodate any group of 4, so total -= 2. Finally,
  rows with no reservations are automatically counted as 2 groups because they were already included in 2 * n. The main() function takes n, the number of reserved 
seats, reads all reserved seat positions, creates a Solution object, calls maxNumberOfFamilies(), and prints the maximum number of groups.*/

