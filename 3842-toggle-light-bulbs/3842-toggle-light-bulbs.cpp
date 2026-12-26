class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

        sort(bulbs.begin(), bulbs.end());

        int count = 1;
        vector<int> ans;

        for(int i = 1; i < bulbs.size(); i++)
        {
            if(bulbs[i] == bulbs[i-1])
            {
                count++;
            }
            else
            {
                if(count % 2 != 0)
                {
                    ans.push_back(bulbs[i-1]);
                }
                count = 1;
            }
        }

        // Check the last group
        if(count % 2 != 0)
        {
            ans.push_back(bulbs.back());
        }

        return ans;
    }
};