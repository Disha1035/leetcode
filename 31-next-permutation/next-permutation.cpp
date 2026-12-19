// class Solution {
// public:
//     void nextPermutation(vector<int>& nums) {
//         //using STL in c++
//         // next_permutation(nums.begin(), nums.end());

        
        
//     }
// };


class Solution {
public:
    void nextPermutation(vector<int>& nums) {

        int n = nums.size();
        int ind = -1;

        // Step 1: Find the breakpoint
        for(int i = n-2; i >= 0; i--)
        {
            if(nums[i] < nums[i+1])
            {
                ind = i;
                break;
            }
        }

        // Step 2: If no breakpoint found
        if(ind == -1)
        {
            reverse(nums.begin(), nums.end());
            return;
        }

        // Step 3: Find the next greater element
        for(int i = n-1; i >= 0; i--)
        {
            if(nums[i] > nums[ind])
            {
                swap(nums[i], nums[ind]);
                break;
            }
        }

        // Step 4: Reverse the right part
        reverse(nums.begin()+ind+1, nums.end());
    }
};
