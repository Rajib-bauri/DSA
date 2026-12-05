/*
    Problem: LeetCode 3561 - Resulting String

    Approach: Stack

    Logic:
    1. Traverse the string character by character.
    2. Check whether the stack is empty.
    3. Compare the current character with the stack's top.
    4. If their circular alphabetical distance is 1,
       remove the top character.
    5. Otherwise, push the current character.
    6. Build the resulting string from the stack
       and reverse it.

    Time Complexity: O(n)
    Space Complexity: O(n)
*/

class Solution {
public:
    string resultingString(string s) {

        stack<char> st;

        int n = s.size();

        for (int i = 0; i < n; i++) {

            if (!st.empty()) {

                int x = st.top() - 'a';
                int y = s[i] - 'a';

                // Check adjacent characters, including a and z
                if (abs(x - y) == 1 || abs(x - y) == 25)
                    st.pop();
                else
                    st.push(s[i]);
            }
            else {
                st.push(s[i]);
            }
        }

        string res = "";

        // Build the result from the stack
        while (!st.empty()) {
            res += st.top();
            st.pop();
        }

        // Restore the original character order
        reverse(res.begin(), res.end());

        return res;
    }
};
