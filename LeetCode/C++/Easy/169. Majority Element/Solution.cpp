class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int n = nums.size();

        // Store element and its frequency
        unordered_map<int, int> freq;

        for (int i = 0; i < n; i++) {

            // Increment frequency of current element
            freq[nums[i]]++;

            // Check if current element is majority
            if (freq[nums[i]] > n / 2) {
                return nums[i];
            }
        }

        return -1;
    }
};