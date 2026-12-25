class Solution {
    void f(int i, vector<int>& nums, vector<int>& p, vector<vector<int>>& ans) {
        if(p.size()>=2){
            if(find(ans.begin(),ans.end(),p)==ans.end()){
                ans.push_back(p);
            }
        }

        for(int j=i; j<nums.size(); j++){
            if(p.empty() || nums[j]>=p.back()){
                p.push_back(nums[j]);
                f(j+1,nums,p,ans);
                p.pop_back();
            }
        }
    }

public:
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>p;
        f(0,nums,p,ans);
        return ans;
    }
};