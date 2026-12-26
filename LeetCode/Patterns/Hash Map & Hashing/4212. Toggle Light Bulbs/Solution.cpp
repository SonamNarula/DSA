class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        short state[101]{};
        for(size_t i = 0; i<bulbs.size();i++ ){
            state[bulbs[i]]^=1;
        }
        for(size_t i = 1 ;i <= 100; i++){
            if(state[i]) ans.push_back(i);
        }
        return static_cast<vector<int>>(ans);
    }
};