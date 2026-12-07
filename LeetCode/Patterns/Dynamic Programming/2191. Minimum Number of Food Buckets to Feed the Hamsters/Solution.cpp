class Solution {
public:
    int minimumBuckets(string s) {
        int ans=0;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='H')
            {
                if(i-1>=0&&s[i-1]=='P')
                {
                    continue;
                }
                else{
                    if(i+1<s.length()&&s[i+1]=='.')
                    {
                        s[i+1]='P';
                        ans++;
                    }
                    else if(i-1>=0&&s[i-1]=='.')
                    {
                        s[i-1]='P';
                        ans++;
                    }
                    else{
                        return -1;
                    }
                }
            }
        }
        return ans;
    }
};