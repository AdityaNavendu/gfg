class Solution {
    void update(int no,vector<int>&setbit,int val){
        for(int i=0; i<32; i++){
            if((no>>i)&1){
                setbit[i]+=val;
            }
        }
    }

    int getno(vector<int>&setbit){
        int num=0;
        for(int i=0; i<32; i++){
            if(setbit[i]>0){
                num |=(1u<<i);
            }
        }
        return num;
    }

public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int n=nums.size();
        int ans=INT_MAX;
        int i=0,j=0;
        vector<int>setbit(32,0);

        while(j<n){
            update(nums[j],setbit,1);

            while(i<=j && getno(setbit)>=k){
                ans=min(ans,j-i+1);
                update(nums[i],setbit,-1);
                i++;
            }
            j++;
        }

        if(ans==INT_MAX){
            return -1;
        }

        return ans;
    }
};