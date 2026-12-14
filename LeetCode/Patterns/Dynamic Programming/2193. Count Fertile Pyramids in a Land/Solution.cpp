class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>>dp(grid.size(),vector<int>(grid[0].size(),-1)),dp1;int c=0;dp1=dp;
        for(int i=grid.size()-1;i>=0;i--){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0)dp[i][j]=-1;
                else{
                    if(grid.size()-1==i ||j==0 || j==grid[0].size()-1){
                        dp[i][j]=0;
                    }else{
                        int mn=INT_MAX;
                        mn=min(mn,dp[i+1][j]);
                        mn=min(mn,dp[i+1][j-1]);
                        mn=min(mn,dp[i+1][j+1]);
                        dp[i][j]=mn+1;c+=dp[i][j];
                    }
                }
            }
        }
         for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0)dp[i][j]=-1;
                else{
                    if(i==0 ||j==0 || j==grid[0].size()-1){
                        dp1[i][j]=0;
                    }else{
                        int mn=INT_MAX;
                        mn=min(mn,dp1[i-1][j]);
                        mn=min(mn,dp1[i-1][j-1]);
                        mn=min(mn,dp1[i-1][j+1]);
                        dp1[i][j]=mn+1;c+=dp1[i][j];
                    }
                }
            }
        }
        return c;
     
    }
};