class Solution {
public:
    int n;
    int q;

    bool f(vector<int>&nums,vector<vector<int>>&qu,int k){
        vector<int>d(n,0);

        for(int i=0; i<=k; i++){
            int st=qu[i][0];
            int e=qu[i][1];
            int v=qu[i][2];

            d[st]+=v;
            if(e+1<n){
                d[e+1]-=v;
            }
        }

        int cum=0;

        for(int i=0; i<n; i++){
            cum+=d[i];

            if(nums[i]-cum>0){
                return false;
            }
        }

        return true;
    }

    int minZeroArray(vector<int>& nums, vector<vector<int>>& qu) {
        n=nums.size();
        q=qu.size();

        auto check=[] (int x){
            return x==0;
        };

        if(all_of(nums.begin(),nums.end(),check)){
            return 0;
        }

        int l=0;
        int ans=-1;
        int r=q-1;

        while(l<=r){
            int m=l+(r-l)/2;

            if(f(nums,qu,m)){
                ans=m+1;
                r=m-1;
            }else{
                l=m+1;
            }
        }

        return ans;
    }
};