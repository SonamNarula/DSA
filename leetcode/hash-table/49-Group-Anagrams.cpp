class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        // Input vector ke har word ko process karenge
        for (string word : strs) {
            string key = word;

            // Anagrams sort hone ke baad same key banate hain
            sort(key.begin(), key.end());

            // Original word ko uski sorted key wale group mein daalenge
            groups[key].push_back(word);
        }

        vector<vector<string>> answer;

        for (auto& entry : groups) {
            answer.push_back(entry.second);
        }

        return answer;
    }
};