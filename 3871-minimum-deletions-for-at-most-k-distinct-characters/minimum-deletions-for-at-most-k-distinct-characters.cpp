
class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};

        for(int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> arr;

        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                arr.push_back(freq[i]);
            }
        }

        if(arr.size() <= k) {
            return 0;
        }

        sort(arr.begin(), arr.end());

        int ans = 0;
        int remove = arr.size() - k;

        for(int i = 0; i < remove; i++) {
            ans += arr[i];
        }

        return ans;
    }
};
