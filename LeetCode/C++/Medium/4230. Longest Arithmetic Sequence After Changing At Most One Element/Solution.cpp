class Solution {
public:



    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int>pre(n,0);
        vector<int>suff(n,0);
        pre[1]=2;
        suff[n-1]=1;
        pre[0]=1;
        for(int i=2;i<n;i++){
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2]){
                pre[i]=pre[i-1]+1;
            }
            else pre[i]=2;
        }
        suff[n-2]=2;
        for(int i=n-3;i>=0;i--){
            if(nums[i+1]-nums[i] == nums[i+2]-nums[i+1]){
                suff[i]=suff[i+1]+1;
            }
            else suff[i]=2;
        }
        int ans=3;
        for(int i=0;i<n;i++){
            ans=max({suff[i],pre[i],ans});
            if(i == 0){
                ans=max(ans,1+suff[1]);
                continue;
            }
            else if(i == n-1){
                ans=max(ans,1+pre[n-2]);
                continue;
            }
            ans=max(ans,max(suff[i+1],pre[i-1])+1);
            if(i>=2){
                int diff=nums[i-1]-nums[i-2];
                int ele=2*nums[i-1]-nums[i-2];
                if(nums[i+1]-ele == diff){
                    ans=max(ans,pre[i-1]+2);
                }
            }
            if(i+2<=n-1){
                int diff=nums[i+2]-nums[i+1];
                int ele=-nums[i+2]+2*nums[i+1];
                if(ele-nums[i-1] == diff){
                    ans=max(ans,suff[i+1]+2);
                }
            }
            if(i+2<=n-1 && i-2>=0 && (nums[i+2]-nums[i+1] == nums[i-1]-nums[i-2])){
                int diff=nums[i+2]-nums[i+1];
                if(nums[i+1]-nums[i-1] == 2*diff){
                     ans=max(ans,suff[i+1]+pre[i-1]+1);
                }
            }

        }
        return ans;
    }
};
/*
so ok we need only subarray not subsequence.....
but how to do this???????
[1,2,6,10,12,14,16,18,19,22,24]..
how to do this shit...
we can change 
nums[i]-nums[i-1]=nums[i+1]-nums[i]
2*nums[i]=nums[i+1]+Nums[i-1];
16 18 19 24
if nums[i]-nums[i-1]=nums[i-1]-nums[i-2]
nums[i+2]-nums[i+1]=nums[i+1]-nums[i]...

*/