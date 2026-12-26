class Solution {
public:
    int countTriplets(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if((nums[i]&nums[j])==0){
                    ans+=n;
                }else{
                    int k=0;
                    while(k<n){
                        if((nums[i]&nums[j]&nums[k])==0){
                              ans++;
                        }
                        k++;
                    }
                }
            }
        }
        return ans;
    }
};