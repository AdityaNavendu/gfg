class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int>m;
        for(auto it:edges){
            m[it[0]]++;
            m[it[1]]++;
        }
        int ans=-1;
        for(auto it:m){
            if(it.second>1){
                ans=it.first;
            }
        }
        return ans;
    }
};