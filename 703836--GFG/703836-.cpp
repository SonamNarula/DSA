class Solution {
public:
    int maxSubarraySum(vector<int>& arr, int k) {
        int n = arr.size();
        int windowSum = 0;

        // Calculate sum of first window
        for(int i = 0; i < k; i++) {
            windowSum += arr[i];
        }

        int maxSum = windowSum;

        // Slide the window
        for(int right = k; right < n; right++) {

            windowSum += arr[right];   // Incoming element
            windowSum -= arr[right-k]; // Outgoing element

            maxSum = max(maxSum, windowSum);
        }

        return maxSum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna