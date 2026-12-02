
class Solution {
  public:
    vector<vector<int>> countFreq(vector<int>& arr) {

        unordered_map<int, int> freq;

        // Step 1: Count frequencies
        for(int i = 0; i < arr.size(); i++) {
            freq[arr[i]]++;
        }

        // Step 2: Convert map into 2D vector
        vector<vector<int>> ans;

        for(auto it : freq) {
            ans.push_back({it.first, it.second});
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna