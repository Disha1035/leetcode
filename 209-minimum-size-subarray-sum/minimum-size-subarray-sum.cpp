class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left=0;
        int sum=0;
        int minlen=INT_MAX;


        for(int high=0;high<nums.size();high++)
        {
            sum=sum+nums[high];
            while(sum>=target)
            {
                minlen=min(minlen,high-left+1);
                sum=sum-nums[left];
                left++;
            }
           
            
        }
         if(minlen==INT_MAX)
            {
                return 0;
            }
        return minlen;
    }
};