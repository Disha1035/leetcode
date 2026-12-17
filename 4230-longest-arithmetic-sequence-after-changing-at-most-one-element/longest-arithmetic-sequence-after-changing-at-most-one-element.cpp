
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        // left[i]  = length of longest arithmetic subarray ending at index i
        // right[i] = length of longest arithmetic subarray starting at index i
        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        right[n - 1] = 1;

        int ans = 2;

        // Build left run lengths (ending at i)
        for (int i = 2; i < n; ++i) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
            ans = max(ans, left[i]);
        }

        // Build right run lengths (starting at i)
        for (int i = n - 3; i >= 0; --i) {
            if (nums[i + 2] - nums[i + 1] == nums[i + 1] - nums[i]) {
                right[i] = right[i + 1] + 1;
            }
            ans = max(ans, right[i]);
        }

        // Case 1: Change a boundary element to extend the adjacent arithmetic subarray by 1
        ans = max(ans, right[1] + 1);     // modify nums[0]
        ans = max(ans, left[n - 2] + 1); // modify nums[n - 1]

        // Case 2: Try changing each middle element nums[i]
        for (int i = 1; i < n - 1; ++i) {
            // Extend from just one side by 1
            ans = max(ans, left[i - 1] + 1);
            ans = max(ans, right[i + 1] + 1);

            // Bridge nums[i - 1] and nums[i + 1] if their midpoint is an integer
            int diff2 = nums[i + 1] - nums[i - 1];
            if (diff2 % 2 == 0) {
                int d = diff2 / 2;

                // Left contribution: full run ending at i-1 if its step is d, else just {nums[i-1]} (length 1)
                int l_len = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? left[i - 1] : 1;

                // Right contribution: full run starting at i+1 if its step is d, else just {nums[i+1]} (length 1)
                int r_len = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? right[i + 1] : 1;

                // l_len + 1 (modified nums[i]) + r_len
                ans = max(ans, l_len + 1 + r_len);
            }
        }

        return ans;
    }
};
