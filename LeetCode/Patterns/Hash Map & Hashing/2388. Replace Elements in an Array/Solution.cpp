class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int,int> mpp;
        int n=nums.size();
        int m=operations.size();

        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }

        for(int i=0;i<m;i++){
            int x=operations[i][0];
            int y=operations[i][1];

            int index=mpp[x];
            nums[index]=y;

            mpp.erase(x);
            mpp[y]=index;
        }
        return nums;
    }
};