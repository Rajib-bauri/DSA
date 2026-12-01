
/*
Problem: 1201. Ugly Number III
Platform: LeetCode
Topic: Binary Search, Math, Number Theory
Approach: Binary Search + LCM + Inclusion-Exclusion

Logic:
1. Calculate LCM of every pair and all three numbers.
2. Use Inclusion-Exclusion Principle to count numbers
   divisible by a, b, or c up to x.
3. Apply Binary Search to find the smallest x
   for which the count is at least n.

Time Complexity: O(log(2 * 10^9))
Space Complexity: O(1)
*/

class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {

        long long lab = lcm((long long)a, (long long)b);
        long long lac = lcm((long long)a, (long long)c);
        long long lbc = lcm((long long)b, (long long)c);
        long long labc = lcm(lab, (long long)c);

        auto ugly = [&](long long x) -> long long {
            return x/a + x/b + x/c
                 - x/lab - x/lac - x/lbc
                 + x/labc;
        };

        long long l = 1, h = 2000000000LL;

        while (l < h) {
            long long mid = l + (h - l) / 2;

            if (ugly(mid) >= n) {
                h = mid;
            }
            else {
                l = mid + 1;
            }
        }

        return (int)l;
    }
};
