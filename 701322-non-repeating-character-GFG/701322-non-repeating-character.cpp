
class Solution {
  public:
    char nonRepeatingChar(string &s) {

        unordered_map<char, int> freq;

        // Step 1: Count frequency
        for(int i = 0; i < s.size(); i++) {
            freq[s[i]]++;
        }

        // Step 2: Find first non-repeating character
        for(int i = 0; i < s.size(); i++) {
            if(freq[s[i]] == 1) {
                return s[i];
            }
        }

        return '$';
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna