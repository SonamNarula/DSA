class Solution {
  public:
    int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int left = 0;
        int windowSum = 0;
        
        for(int right = 0; right < k;right++){
            windowSum += arr[right];
        }
        int maxSum = windowSum;
        
        for(int i = k;i<n;i++){
            windowSum += arr[i] - arr[i-k];
            
            maxSum = max(maxSum, windowSum);
        }
        return maxSum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna