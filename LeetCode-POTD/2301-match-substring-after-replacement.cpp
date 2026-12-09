
/*
    Problem: LeetCode 2301 - Match Substring After Replacement

    Approach: Brute Force + Hash Map (Unordered Map & Unordered Set)

    Logic:
    1. Create an unordered_map where each character maps to a
       set of characters it can be replaced with.
    2. Store all character mappings from the mappings vector.
    3. Traverse string s and check every possible starting position
       where sub can fit.
    4. For each position, compare characters of sub with s.
    5. If both characters are equal, continue.
    6. Otherwise, check whether a valid replacement mapping exists.
    7. If no valid mapping exists, mark the current position as invalid.
    8. If all characters match at any position, return true.
    9. If no valid substring is found, return false.

    Time Complexity: O(k + (m - n + 1) * n)
    Space Complexity: O(k)

    Where:
    m = Length of string s
    n = Length of string sub
    k = Number of mappings
*/

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        int m = s.length();
        int n = sub.length();

        // Store valid character replacement mappings
        unordered_map<char, unordered_set<char>> mp;

        // Build the mapping
        for (auto &mapping : mappings) {

            char from = mapping[0];
            char to = mapping[1];

            mp[from].insert(to);
        }

        // Check every possible starting position
        for (int i = 0; i <= m - n; i++) {

            bool found = true;

            // Compare substring characters
            for (int j = 0; j < n; j++) {

                char c1 = sub[j];
                char c2 = s[i + j];

                // Check direct match or valid replacement
                if (c1 != c2 && !mp[c1].count(c2)) {

                    found = false;
                    break;
                }
            }

            // A valid matching substring is found
            if (found)
                return true;
        }

        // No valid matching substring found
        return false;
    }
};
