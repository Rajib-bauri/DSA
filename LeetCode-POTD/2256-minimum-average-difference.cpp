
/*
    Problem: LeetCode 2256 - Minimum Average Difference

    Approach: Prefix Sum

    Logic:
    1. Build a prefix sum array to calculate the sum of
       elements from index 0 to i efficiently.
    2. Calculate the total sum of the array.
    3. Traverse every index and calculate:
       - Left average = prefix sum / number of elements on left.
       - Right average = remaining sum / number of elements on right.
    4. If i is the last index, consider the right average as 0.
    5. Calculate the absolute difference between both averages.
    6. Update the minimum difference and its index whenever
       a smaller difference is found.
    7. Return the index having the minimum average difference.

    Time Complexity: O(n)
    Space Complexity: O(n)
*/

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        // Build prefix sum array
        vector<long long> presum(n, 0);

        presum[0] = nums[0];

        for (int i = 1; i < n; i++) {
            presum[i] = presum[i - 1] + nums[i];
        }

        // Calculate total sum of the array
        long long totalsum = presum[n - 1];

        long long minDiff = LLONG_MAX;
        int minidx = 0;

        // Check average difference at every index
        for (int i = 0; i < n; i++) {

            // Average of elements from index 0 to i
            long long leftAvg = presum[i] / (i + 1);

            long long rightAvg = 0;

            // Average of remaining elements
            if (i != n - 1) {
                rightAvg = (totalsum - presum[i]) / (n - i - 1);
            }

            // Calculate absolute average difference
            long long diff = abs(leftAvg - rightAvg);

            // Update minimum difference and its index
            if (diff < minDiff) {
                minDiff = diff;
                minidx = i;
            }
        }

        return minidx;
    }
};
