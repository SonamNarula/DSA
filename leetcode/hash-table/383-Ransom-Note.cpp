class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        unordered_map<char, int> freq;
        // Magazine ke available letters count karenge
        for (char ch : magazine) {
            freq[ch]++;
        }

        // Note banane ke liye letters use karenge

        for (char ch : ransomNote) {
            if (freq[ch] == 0) {
                return false;
            }
            // Ek available letter use ho gaya
            freq[ch]--;
        }
        return true;
    }
};