class Solution {
public:
    vector<int> nextLargerElement(vector<int>& arr) {
        int n = arr.size();
        stack<pair<int,int>> st;
        vector<int> ans(n);

        st.push({arr[n-1], -1});
        ans[n-1] = -1;

        for(int i=n-2; i>=0; i--) {
            while(!st.empty() && st.top().first <= arr[i]) {
                st.pop();
            }

            if(st.empty()) {
                ans[i] = -1;
            } else {
                ans[i] = st.top().first;
            }

            st.push({arr[i], ans[i]});
        }

        return ans;
    }
};