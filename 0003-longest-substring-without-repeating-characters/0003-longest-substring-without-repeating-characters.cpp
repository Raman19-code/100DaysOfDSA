class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0;
        int ans=0;
        unordered_map<int,int>mp;
        for(int right=0;right<s.size();right++)
        {
            mp[s[right]]++;
            while(mp[s[right]]>1)
            {
                mp[s[left]]--;
                left++;
            }
            ans=max(right-left+1,ans);
        }
        return ans;
    }
};