class Solution {
public:
    vector<int> findDuplicates(vector<int>& arr) {

        int n = arr.size();

        unordered_set<int> seen;
        unordered_set<int> duplicates;

        vector<int> result;

        for (int i = 0; i < n; i++) {

            // Check if element has already been seen
            if (seen.count(arr[i])) {

                // Avoid adding the same duplicate again
                if (!duplicates.count(arr[i])) {
                    result.push_back(arr[i]);
                    duplicates.insert(arr[i]);
                }
            }

            // Insert current element into seen
            seen.insert(arr[i]);
        }

        return result;
    }
};