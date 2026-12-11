
/*
    Problem: LeetCode 3983 - Can Make Subsequence

    Approach: Greedy + Two Pointers

    Logic:
    1. Get the lengths of strings s and t.
    2. If s is longer than t, return false.
    3. Initialize two pointers a and b to track matching positions.
    4. Traverse each character of string t.
    5. Update pointer b by checking whether the current character
       matches s[b], or whether the next required position can be
       reached using the current pointer a.
    6. If the current character matches s[a], increment a.
    7. Continue until all characters of t are processed.
    8. If b reaches or exceeds n, return true; otherwise return false.

    Time Complexity: O(n + m)
    Space Complexity: O(1)

    Where:
    n = Length of string s
    m = Length of string t
*/

class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size(), m = t.size();

        // If s is longer than t, subsequence is impossible
        if (n > m) {
            return false;
        }

        int a = 0;
        int b = 0;

        // Greedy traversal of string t
        for (char ch : t) {

            // Update the second pointer
            b = max(a + 1, (b < n && ch == s[b]) ? b + 1 : b);

            // Match the current character with s[a]
            if (a < n && ch == s[a]) {
                a++;
            }
        }

        // Check whether all required characters are matched
        return b >= n;
    }
};
