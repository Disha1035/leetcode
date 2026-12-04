class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0;i<nums.size();i++)
        {
            int high=i+1;
            
            while(high<nums.size())
            {
                int sum=nums[i]+nums[high];
                if(sum==target)
                {
                    return {i,high};
                }
                high++;
            }
        }return {};
    }
};