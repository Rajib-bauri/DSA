
/*
Problem: 1202. Smallest String With Swaps
Platform: LeetCode
Topic: Graph, DSU, Union-Find, Sorting
Approach: Disjoint Set Union + Sorting

Logic:
1. Initialize every index as its own parent.
2. Union all indices given in pairs.
3. Group indices having the same root.
4. Collect characters belonging to each group.
5. Sort the characters in ascending order.
6. Assign sorted characters to sorted indices.
7. Return the resulting string.

DSU Optimizations:
- Path Compression
- Union by Rank

Time Complexity: O((n + m) * alpha(n) + n log n)
Space Complexity: O(n)

Where:
n = length of string
m = number of pairs
alpha(n) = Inverse Ackermann function
*/

class Solution {
public:
    vector<int> parent;
    vector<int> rank;

    int find(int x) {
        if (x == parent[x])
            return x;

        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y) {
        int x_parent = find(x);
        int y_parent = find(y);

        if (x_parent == y_parent)
            return;

        if (rank[x_parent] > rank[y_parent]) {
            parent[y_parent] = x_parent;
        }
        else if (rank[x_parent] < rank[y_parent]) {
            parent[x_parent] = y_parent;
        }
        else {
            parent[x_parent] = y_parent;
            rank[y_parent]++;
        }
    }

    string smallestStringWithSwaps(
        string s,
        vector<vector<int>>& pairs
    ) {
        int n = s.size();

        parent.resize(n);
        rank.assign(n, 0);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Union all connected indices
        for (auto& p : pairs)
            Union(p[0], p[1]);

        // Group indices having the same root
        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(i);

        // Sort characters inside each component
        for (auto& [root, indices] : mp) {
            string chars;

            for (int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());

            // Place smallest characters at smallest indices
            for (int k = 0; k < indices.size(); k++)
                s[indices[k]] = chars[k];
        }

        return s;
    }
};
