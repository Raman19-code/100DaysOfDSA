class Solution {
public:
bool isAlphaNumeric(char &c)
{
    if((c>='a'&& c<='z')||
    (c>='A'&& c<='Z')||
    (c>='0'&& c<='9'))
    {
        return true;
    }
    return false;

}
    bool isPalindrome(string s) {
        int i=0;
        int j=s.size()-1;
        while(i<j)
        {
            if(!isAlphaNumeric(s[i]))
            {
                i++;
                continue;
            }
            else if(!isAlphaNumeric(s[j]))
            {
                j--;
                continue;
            }
            else
            {
                if(tolower(s[i])!=tolower(s[j]))
                {
                    return false;
                }
                i++;
                j--;
            }
        }
         return true;
        
    }
};