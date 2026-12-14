class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int totalSum=accumulate(nums.begin(),nums.end(),0);
        int leftSum=0;
        int i=0;
        while(i<nums.size())
        {
            int rightSum=totalSum-leftSum-nums[i];
            if(rightSum==leftSum)
            {
                return i;
            }
            leftSum+=nums[i];
            i++;
        }
        return -1;
    }
};