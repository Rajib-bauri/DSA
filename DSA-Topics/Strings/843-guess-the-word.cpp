/*
    Problem: LeetCode 843 - Guess the Word

    Approach: Minimax + Hashing + Candidate Filtering

    Logic:
    1. Create a list of candidate words.
    2. Use the Minimax strategy to select the best guess.
    3. Calculate matching character positions between words.
    4. Use a hashmap to group candidates by match count.
    5. Select the guess with the smallest worst-case group.
    6. Ask Master to guess the selected word.
    7. If all 6 characters match, return.
    8. Otherwise, filter candidates having the same
       match count as the guessed word.
    9. Repeat until the secret word is found.

    Time Complexity: O(G * C * 6) per iteration
    Space Complexity: O(C)

    Where:
    G = number of candidate guesses
    C = number of remaining candidates
*/

class Solution {
public:
    // Count characters matching at the same positions
    int match(const string& a, const string& b) {
        int count = 0;

        for (int i = 0; i < 6; i++) {
            if (a[i] == b[i])
                count++;
        }

        return count;
    }

    void findSecretWord(vector<string>& words, Master& master) {

        vector<string> candidates = words;

        while (!candidates.empty()) {

            // Minimax: choose the word with the smallest
            // worst-case group of remaining candidates
            string guess = candidates[0];
            int best = 100;

            for (string& g : candidates) {

                unordered_map<int, int> buckets;

                // Group words according to matching positions
                for (string& w : candidates) {
                    buckets[match(g, w)]++;
                }

                int worst = 0;

                for (auto& p : buckets) {
                    worst = max(worst, p.second);
                }

                // Select the guess with the smallest
                // maximum bucket size
                if (worst < best) {
                    best = worst;
                    guess = g;
                }
            }

            // Get feedback from Master
            int matches = master.guess(guess);

            // All 6 characters matched
            if (matches == 6) {
                return;
            }

            vector<string> filtered;

            // Keep only candidates with the same match count
            for (string& word : candidates) {
                if (match(word, guess) == matches) {
                    filtered.push_back(word);
                }
            }

            candidates = filtered;
        }
    }
};
