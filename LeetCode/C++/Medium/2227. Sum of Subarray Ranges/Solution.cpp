class Solution {
public:
    vector<int> pse(vector<int>& arr){
        int n = arr.size();
        stack<int>st;
        vector<int>ans(n);
        for(int i = 0;i<n;i++){
            while(!st.empty() && arr[i] <= arr[st.top()]) st.pop();
            ans[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> nse(vector<int>& arr){
        int n = arr.size();
        stack<int>st;
        vector<int>ans(n);
        for(int i = n-1;i>=0;i--){
            while(!st.empty() && arr[i] < arr[st.top()]) st.pop();
            ans[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> pge(vector<int>& arr){
        int n = arr.size();
        stack<int>st;
        vector<int>ans(n);
        for(int i = 0;i<n;i++){
            while(!st.empty() && arr[i] >= arr[st.top()]) st.pop();
            ans[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> nge(vector<int>& arr){
        int n = arr.size();
        stack<int>st;
        vector<int>ans(n);
        for(int i = n-1;i>=0;i--){
            while(!st.empty() && arr[i] > arr[st.top()]) st.pop();
            ans[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return ans;
    }

    long long sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        vector<int>pses = pse(arr);
        vector<int>nses = nse(arr);
        long long ans = 0;
        for(int i = 0;i<n;i++){
            long long l = i - pses[i];
            long long r = nses[i]-i;
             ans += 1LL*arr[i]*l*r;
        }
        return ans;
    }
    long long sumSubarrayMaxs(vector<int>& arr) {
        int n = arr.size();
        vector<int>pges = pge(arr);
        vector<int>nges = nge(arr);
        long long ans = 0;
        for(int i = 0;i<n;i++){
            long long l = i - pges[i];
            long long r = nges[i]-i;
            ans += 1LL*arr[i]*l*r;
        }
        return ans;
    }
    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums)-sumSubarrayMins(nums);
    }
};