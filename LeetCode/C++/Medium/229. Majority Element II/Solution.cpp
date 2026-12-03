class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int n = nums.size();

        unordered_map<int, int> freq;
        vector<int> result;

        // Step 1: Count frequency of each element
        for (int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }

        // Step 2: Traverse the HashMap
        for (auto& entry : freq) {


            if (entry.second > n / 3) {
                result.push_back(entry.first);
            }
        }

        return result;
    }
};