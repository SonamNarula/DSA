
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int n = nums.size();

        int left = 0;
        int sum = 0;
        int maxSum = INT_MIN;

        for (int right = 0; right < n; right++) {

            // Add incoming element
            sum += nums[right];

            // Window size becomes k
            if (right - left + 1 == k) {

                // Update maximum sum
                maxSum = max(maxSum, sum);

                // Remove outgoing element
                sum -= nums[left];

                // Slide window
                left++;
            }
        }

        return (double)maxSum / k;
    }
};
