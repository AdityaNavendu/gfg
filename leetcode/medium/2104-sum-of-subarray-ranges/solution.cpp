class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long c=0;

        for(int i=0; i<n; i++){
            for(int j=0; j<=i; j++){
                int p=*min_element(nums.begin()+j,nums.begin()+i+1);
                int q=*max_element(nums.begin()+j,nums.begin()+i+1);
                c+=q-p;
            }
        }
        return c;
    }
};