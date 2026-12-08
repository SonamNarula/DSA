class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int n = nums.size();
        int mindiff = INT_MAX;
        long long suma = accumulate(nums.begin(), nums.end(), 0LL);
        int minind = 0;
        long long sumf = 0;


        for(int i = 0; i<n; i++){
            sumf += nums[i];
            long long suml = suma - sumf;

            long long avgf = sumf/(i+1);
            long long avgl = n-i-1!=0? suml / (n - i - 1) : 0;

            int diff = abs(avgf - avgl);

            if(mindiff>diff){
                mindiff = diff;
                minind = i;
            }
        }

        return minind;
    }
};