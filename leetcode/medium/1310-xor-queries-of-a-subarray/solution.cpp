class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& q) {
        int n=arr.size();
        vector<int>p(n,0);
        p[0]=arr[0];

        for(int i=1; i<n; i++){
            p[i]=p[i-1]^arr[i];
        }

        vector<int>ans;

        for(int i=0; i<q.size(); i++){
            int l=q[i][0];
            int r=q[i][1];

            int c=(l==0?0:p[l-1])^p[r];
            ans.push_back(c);
        }

        return ans;
    }
};