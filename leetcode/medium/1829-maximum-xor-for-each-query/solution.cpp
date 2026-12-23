class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {
        int n=nums.size();
        vector<int>p(n,0);
        p[0]=nums[0];
        for(int i=1; i<n; i++){
            p[i]=p[i-1]^nums[i];
        }
        int mask=((1<<maximumBit)-1);
        vector<int>ans;
        for(int i=0; i<n; i++){
               int c=p[i]^mask;
               ans.push_back(c);
        }
        reverse(ans.begin(),ans.end());
        return ans;

    }
};