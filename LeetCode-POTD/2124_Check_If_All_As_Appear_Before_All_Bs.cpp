```cpp
/*
    LeetCode 2124: Check if All A's Appears Before All B's

    Problem:
    Given a string s consisting of only 'a' and 'b',
    check whether all occurrences of 'a' appear before
    all occurrences of 'b'.

    Intuition:
    We traverse the string from left to right.

    We maintain two counters:
    - acount: Counts the occurrences of 'a'.
    - bcount: Counts the occurrences of 'b'.

    Once we encounter a 'b', no 'a' should appear after it.

    If we find an 'a' when bcount is already greater than 0,
    the string is not valid.

    Approach:
    1. Initialize acount and bcount to 0.
    2. Traverse the string character by character.
    3. If the current character is 'a':
       - Check whether bcount > 0.
       - If true, return false.
       - Otherwise, increment acount.
    4. If the current character is 'b', increment bcount.
    5. If the entire string is traversed without finding
       an invalid order, return true.

    Time Complexity: O(n)
    - We traverse the string once.

    Space Complexity: O(1)
    - Only constant extra variables are used.
*/

class Solution {
public:
    bool checkString(string s) {

        int n = s.length();

        int acount = 0, bcount = 0;

        for (int i = 0; i < n; i++) {

            if (s[i] == 'a') {

                if (bcount > 0) return false;
                else acount++;

            } else {
                bcount++;
            }
        }

        return true;
    }
};
```
