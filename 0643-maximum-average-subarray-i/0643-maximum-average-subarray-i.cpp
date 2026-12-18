class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum=0;
       // double maxAv=INT_MIN;
        for(int i=0;i<k;i++)
        {
            sum+=nums[i];
        }
        int maxAv=sum;
        for(int i=k;i<nums.size();i++)
        {
            sum+=nums[i];
            sum-=nums[i-k];
            maxAv=max(maxAv,sum);
        }
        return (double)maxAv/k;

        
        
    }
};