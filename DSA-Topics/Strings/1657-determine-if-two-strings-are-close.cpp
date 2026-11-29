
/*
Problem: 1657. Determine if Two Strings Are Close
Platform: LeetCode
Topic: String, Hashing, Sorting
Approach: Frequency Counting

Logic:
1. If both strings have different lengths, return false.
2. Count the frequency of each character using two arrays.
3. Check whether both strings contain exactly the same characters.
4. Sort both frequency arrays.
5. If the sorted arrays are equal, return true.

Time Complexity: O(n + 26 log 26) = O(n)
Space Complexity: O(1)
*/

class Solution {
public:
    bool closeStrings(string word1, string word2) {

        if (word1.size() != word2.size())
            return false;

        vector<int> a(26, 0), b(26, 0);

        for (char c : word1)
            a[c - 'a']++;

        for (char c : word2)
            b[c - 'a']++;

        for (int i = 0; i < 26; i++) {
            if ((a[i] == 0) != (b[i] == 0))
                return false;
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        return a == b;
    }
};
