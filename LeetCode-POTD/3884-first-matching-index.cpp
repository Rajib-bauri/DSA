/*
    Problem: LeetCode 3884 - First Matching Index

    Approach: Two Pointers
    Time Complexity: O(n)
    Space Complexity: O(1)
*/

class Solution {
public:
    int firstMatchingIndex(string s) {

        int n = s.size();

        int i = 0;
        int j = n - 1;

        // Compare characters from both ends
        while (i <= j) {

            // Return the index if characters match
            if (s[i] == s[j]) return i;

            else {
                // Move both pointers towards the center
                i++;
                j--;
            }
        }

        // No matching index found
        return -1;
    }
};
