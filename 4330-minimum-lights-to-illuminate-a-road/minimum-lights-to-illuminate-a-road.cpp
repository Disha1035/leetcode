
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n + 1, 0);

        // Mark existing bulbs' coverage
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);

                diff[left]++;
                diff[right + 1]--;
            }
        }

        // Find visible positions
        vector<bool> visible(n, false);
        int count = 0;

        for (int i = 0; i < n; i++) {
            count += diff[i];

            if (count > 0) {
                visible[i] = true;
            }
        }

        // Greedy: install additional bulbs
        int ans = 0;
        int i = 0;

        while (i < n) {
            if (visible[i]) {
                i++;
            }
            else {
                ans++;

                // Install bulb to cover maximum positions
                i += 3;
            }
        }

        return ans;
    }
};
