class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        map<int,int>m;
        for(int x:nums){
            m[x]++;
        }
        vector<int>ans;
        for(auto it:m){
            if(it.second&1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};