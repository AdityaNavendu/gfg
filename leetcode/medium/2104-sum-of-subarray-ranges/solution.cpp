class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long c=0;

        for(int i=0; i<n; i++){
            int p=nums[i], q=nums[i];

            for(int j=i; j<n; j++){
                p=min(p,nums[j]);
                q=max(q,nums[j]);
                c+=q-p;
            }
        }
        return c;
    }
};