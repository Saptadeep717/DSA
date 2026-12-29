class Solution {
public:
    int longestSubsequence(vector<int>& nums) {

        int dp[301][301] = {};
        int best[301][301] = {};
        bool seen[301] = {};

        int ans = 1;

        for (int currVal : nums) {

            int updates[300] = {};

            // Loop 1: Find all possible previous values
            for (int prevVal = 1; prevVal <= 300; prevVal++) {

                if (!seen[prevVal])
                    continue;

                int newDifference = abs(currVal - prevVal);

                // O(1) lookup instead of scanning all differences
                int longestPrevLength = best[prevVal][newDifference];

                updates[newDifference] = max(
                    updates[newDifference],
                    max(2, longestPrevLength + 1)
                );
            }

            // Loop 2: Apply updates and calculate suffix maximum
            for (int difference = 299; difference >= 0; difference--) {

                dp[currVal][difference] = max(
                    dp[currVal][difference],
                    updates[difference]
                );

                best[currVal][difference] = dp[currVal][difference];

                if (difference < 299) {
                    best[currVal][difference] = max(
                        best[currVal][difference],
                        best[currVal][difference + 1]
                    );
                }
            }

            ans = max(ans, best[currVal][0]);

            seen[currVal] = true;
        }

        return ans;
    }
};