class Solution {
public:
    long long appealSum(string s) {
        vector<int> a(26,0);
        long long x=0,ans=0;
        for(int i=0;i<s.size();i++){
            x+=i+1-a[s[i]-'a'];
            a[s[i]-'a']=i+1;
            ans+=x;
        }
        return ans;
    }
};