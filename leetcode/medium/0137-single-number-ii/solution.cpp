class Solution {
public:
    int singleNumber(vector<int>& nums) {
    int ans=0;
    
    for(int i=0; i<32; i++){
        int t=(1<<i);
        int p=0;
        for(int x:nums){
            if(x&t){
                p++;
            }
        }
        if(p%3==1){
            ans=(ans|t);
        }
    }
    return ans;
    }
};