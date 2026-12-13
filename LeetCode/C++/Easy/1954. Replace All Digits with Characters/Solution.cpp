class Solution {
public:
    string replaceDigits(string s) 
    {
        for(int i = 0; i < s.size(); i += 2)
        {
            // character
            if(i % 2 == 0)
            {
                char ch = s[i];
                if(i+1 < s.size())
                {
                    int shift = s[i+1] - '0';
                    char newChar = (((int)(ch-'a') + shift)%26)+'a';
                    s[i+1] = newChar;
                }
            }
        }
        return s;    
    }
};