class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int non_zero=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=0)
            {
               // swap(nums[non_zero],nums[i]);
                non_zero++;
            }
        }
        int count=0;
        for(int i=0;i<non_zero;i++)
        {
            if(nums[i]==0)
            {
                count++;
            }
        }
        return count;
        
    }
};