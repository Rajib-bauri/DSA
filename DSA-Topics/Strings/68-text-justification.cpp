
/*
Problem: 68. Text Justification
Platform: LeetCode
Topic: String, Greedy
Approach: Greedy + Space Distribution

Logic:
1. Greedily select as many words as possible for each line.
2. Calculate the total spaces required.
3. For the last line or a line with one word:
   - Separate words using one space.
   - Add remaining spaces at the end.
4. For other lines:
   - Distribute spaces equally between gaps.
   - Give extra spaces to leftmost gaps.

Time Complexity: O(total characters in output)
Space Complexity: O(maxWidth) auxiliary space per line,
                   excluding the returned answer.
*/

class Solution {
public:
    vector<string> fullJustify(vector<string>& words, int maxWidth) {

        int n = words.size();
        vector<string> ans;
        int i = 0;

        while (i < n) {

            int j = i;
            int linelength = 0, totalchar = 0;

            // Select maximum words that fit in this line
            while (j < n &&
                   linelength + words[j].length() + (j - i) <= maxWidth) {

                linelength += words[j].length();
                totalchar += words[j].length();
                j++;
            }

            int spaces = maxWidth - totalchar;
            int gaps = j - i - 1;
            string line = "";

            // Last line or single-word line
            if (j == n || gaps == 0) {

                for (int k = i; k < j; k++) {
                    line += words[k];

                    if (k != j - 1)
                        line += " ";
                }

                while (line.size() < maxWidth)
                    line += " ";
            }
            else {

                int spaceeach = spaces / gaps;
                int extra = spaces % gaps;

                for (int k = i; k < j; k++) {

                    line += words[k];

                    if (k != j - 1) {
                        int toadd = spaceeach + (extra > 0 ? 1 : 0);

                        line += string(toadd, ' ');

                        if (extra > 0)
                            extra--;
                    }
                }
            }

            ans.push_back(line);
            i = j;
        }

        return ans;
    }
};
