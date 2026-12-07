/*
    Problem: LeetCode 2086 - Minimum Number of Food Buckets for Hamsters

    Approach: Greedy

    Logic:
    1. Traverse the string from left to right.
    2. If the current position contains 'H':
       - First, try placing a bucket on its right.
       - If the right position is unavailable, try its left.
       - If neither position is available, return -1.
    3. Count each bucket placed.
    4. Skip positions already covered by the placed bucket.

    Time Complexity: O(n)
    Space Complexity: O(1)
*/

class Solution {
public:
    int minimumBuckets(string hamsters) {

        int i = 0;
        int count = 0;
        int n = hamsters.size();

        while (i < n) {

            if (hamsters[i] == 'H') {

                // Prefer placing a bucket on the right
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    count++;
                    i += 3;
                }

                // Otherwise, try placing a bucket on the left
                else if (i - 1 >= 0 && hamsters[i - 1] == '.') {
                    count++;
                    i++;
                }

                // No valid position for a bucket
                else return -1;
            }
            else {
                i++;
            }
        }

        return count;
    }
};
