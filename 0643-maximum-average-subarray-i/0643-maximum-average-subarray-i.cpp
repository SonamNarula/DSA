class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();

        int left = 0;
        int sum = 0;
        int maxSum = INT_MIN;

        for(int right = 0;right<n;right++){
            sum += nums[right];

            if(right - left + 1 == k){
                maxSum = max(maxSum , sum);

                sum -= nums[left];

                left++;
            }
        }
        return (double)maxSum/k;
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna