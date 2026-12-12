class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long absMax1 = 0; // Largest |nums[i]|
        long long absMax2 = 0; // Second largest |nums[i]|

        for (int x : nums) {
            long long val = llabs(static_cast<long long>(x));
            if (val >= absMax1) {
                absMax2 = absMax1;
                absMax1 = val;
            } else if (val > absMax2) {
                absMax2 = val;
            }
        }

        return absMax1 * absMax2 * 100000LL;
    }
};