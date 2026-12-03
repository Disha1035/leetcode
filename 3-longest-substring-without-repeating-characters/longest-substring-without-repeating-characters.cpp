
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> f;

        int low = 0;
        int high=0;
        int maxcount = 0;

        for(int high=0;high<s.size();high++)
        {
            f[s[high]]++;
            while(f[s[high]]>1)
            {
                f[s[low]]--;
                if(f[s[low]]==0)
                {
                    f.erase(s[low]);
                }
                low++;
            }
            
            maxcount=max(maxcount,high-low+1);
        }
        return maxcount;
    }
};
