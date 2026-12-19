class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int start = 0;
        for(string word : words){
            if(s.substr(start, word.length()) != word){
                return false;
            }else{
                start += word.length();
            }
            if(start >= s.length()) return true;
        }
        return false;
    }
};