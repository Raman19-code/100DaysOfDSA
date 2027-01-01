class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum=INT_MIN;
        int curr_sum=0;
        for(int i=0;i<nums.size();i++)
        {
            curr_sum=max(nums[i],curr_sum+nums[i]);
            maxSum=max(curr_sum,maxSum);
        }
        return maxSum;
        
    }
};