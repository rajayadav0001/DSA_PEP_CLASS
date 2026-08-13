#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    struct Node {
        int len, pref, suff, best;
        char left, right;
    };

    vector<Node> tree;

    Node merge(Node a, Node b) {
        Node res;

        res.len = a.len + b.len;
        res.left = a.left;
        res.right = b.right;

        res.pref = a.pref;
        if (a.pref == a.len && a.right == b.left)
            res.pref = a.len + b.pref;

        res.suff = b.suff;
        if (b.suff == b.len && a.right == b.left)
            res.suff = b.len + a.suff;

        res.best = max(a.best, b.best);

        if (a.right == b.left)
            res.best = max(res.best, a.suff + b.pref);

        return res;
    }

    void build(string &s, int node, int l, int r) {
        if (l == r) {
            tree[node] = {1, 1, 1, 1, s[l], s[l]};
            return;
        }

        int mid = (l + r) / 2;

        build(s, node * 2, l, mid);
        build(s, node * 2 + 1, mid + 1, r);

        tree[node] = merge(tree[node * 2], tree[node * 2 + 1]);
    }

    void update(int node, int l, int r, int idx, char c) {
        if (l == r) {
            tree[node] = {1, 1, 1, 1, c, c};
            return;
        }

        int mid = (l + r) / 2;

        if (idx <= mid)
            update(node * 2, l, mid, idx, c);
        else
            update(node * 2 + 1, mid + 1, r, idx, c);

        tree[node] = merge(tree[node * 2], tree[node * 2 + 1]);
    }

    vector<int> longestRepeating(
        string s,
        string queryCharacters,
        vector<int>& queryIndices
    ) {
        int n = s.size();

        tree.resize(4 * n);

        build(s, 1, 0, n - 1);

        vector<int> ans;

        for (int i = 0; i < queryCharacters.size(); i++) {
            int idx = queryIndices[i];
            char c = queryCharacters[i];

            s[idx] = c;

            update(1, 0, n - 1, idx, c);

            ans.push_back(tree[1].best);
        }

        return ans;
    }
};

int main() {
    Solution sol;

    string s = "babacc";
    string queryCharacters = "bcb";
    vector<int> queryIndices = {1, 3, 3};

    vector<int> ans =
        sol.longestRepeating(s, queryCharacters, queryIndices);

    cout << "Answer: ";

    for (int x : ans) {
        cout << x << " ";
    }

    cout << endl;

    return 0;
}

/* This code uses a Segment Tree to efficiently find the longest continuous sequence of the same character after multiple character updates. Each Node stores six 
values: len is the segment length, pref is the longest same-character sequence from the left side, suff is the longest same-character sequence from the right 
side, best is the longest same-character sequence anywhere inside the segment, while left and right store the first and last character of the segment. The merge() 
function combines two child nodes. First, it combines their lengths and boundary characters. For pref, it normally keeps a.pref, but if the entire left segment
contains the same character and a.right == b.left, the prefix can extend into b. Similarly, suff can extend from b into a. For best, it takes the maximum of the
best sequence in either child and, when a.right == b.left, also checks the sequence crossing the boundary using a.suff + b.pref.
The build() function constructs the Segment Tree recursively. At a leaf node, one character forms a segment of length 1, so pref, suff, and best are all 1. For
larger segments, it builds the left and right children and combines them using merge(). The update() function changes one character at a particular index. It 
travels down the tree until it reaches the corresponding leaf, changes that node's character, and then recalculates all affected parent nodes using merge(). 
This is the main advantage of the Segment Tree: instead of checking the whole string after every update, only O(log n) nodes need to be recalculated.
In longestRepeating(), the tree is first built for the original string. For every query, queryIndices[i] tells which position to change and queryCharacters[i] 
tells the new character. The code updates both the string and the Segment Tree, then stores tree[1].best, where node 1 is the root representing the entire string.
For the example, s = "babacc", the updates are (1,'b'), (3,'c'), and (3,'b'). After each update, the root's best gives the longest consecutive equal-character
sequence, producing 1 3 3. The overall complexity is O(n + q log n), where n is the string length and q is the number of queries, while the Segment Tree requires 
O(n) memory.*/
