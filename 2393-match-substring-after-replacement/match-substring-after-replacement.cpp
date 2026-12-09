
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        unordered_map<char, unordered_set<char>> mp;

        // Store mappings
        for(auto &m : mappings) {
            mp[m[0]].insert(m[1]);
        }

        int n = s.length();
        int m = sub.length();

        // Check every window
        for(int i = 0; i <= n-m; i++) {

            bool flag = true;

            for(int j = 0; j < m; j++) {

                // Same character
                if(s[i+j] == sub[j]) {
                    continue;
                }

                // Check mapping
                if(mp[sub[j]].find(s[i+j]) == mp[sub[j]].end()) {
                    flag = false;
                    break;
                }
            }

            if(flag) {
                return true;
            }
        }

        return false;
    }
};
