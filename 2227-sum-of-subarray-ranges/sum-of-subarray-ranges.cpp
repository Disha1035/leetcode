
class Solution {
public:
    long long sumMax(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        long long sum = 0;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] <= nums[i])) {

                int idx = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count =
                    (idx - left) * 1LL * (right - idx);

                sum += count * nums[idx];
            }

            if (i < n)
                st.push(i);
        }

        return sum;
    }

    long long sumMin(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        long long sum = 0;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] >= nums[i])) {

                int idx = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count =
                    (idx - left) * 1LL * (right - idx);

                sum += count * nums[idx];
            }

            if (i < n)
                st.push(i);
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumMax(nums) - sumMin(nums);
    }
};
