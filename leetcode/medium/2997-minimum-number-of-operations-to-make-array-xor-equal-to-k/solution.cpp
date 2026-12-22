class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int c=0;
        for(int x:nums){
            c^=x;
        }
        int p=c^k;
        return __builtin_popcount(p);
    }
};