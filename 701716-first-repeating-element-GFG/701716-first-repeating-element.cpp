
class Solution {
  public:
    int firstRepeated(vector<int> &arr) {

        int n = arr.size();

        unordered_map<int, int> freq;

        // Step 1: Count frequency of every element
        for(int i = 0; i < n; i++) {
            freq[arr[i]]++;
        }

        // Step 2: Find first repeating element
        for(int i = 0; i < n; i++) {
            if(freq[arr[i]] > 1) {
                return i + 1;  // 1-based indexing
            }
        }

        return -1;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna