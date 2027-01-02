class Solution {
public:
    int secondHighest(string s) {
        vector<int>ans;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='0' && s[i]<='9')
            {
                int num=s[i]-'0';
                ans.push_back(num);
            }
        }
        int largest=-1;
        int secondlargest=-1;
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]>largest)
            {
                //secondlargest=largest;
                largest=ans[i];
            }
        }
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i]>secondlargest && ans[i]!=largest)
            {
                secondlargest=ans[i];
            }
        }
        return secondlargest;
    }
};