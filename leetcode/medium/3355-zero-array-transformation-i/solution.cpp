class Solution {
public:
    bool isZeroArray(vector<int>& nums, vector<vector<int>>& qu) {
        int n=nums.size();
        int q=qu.size();
        vector<int>d(n,0);

        for(int i=0; i<q; i++){
            int s=qu[i][0];
            int r=qu[i][1];

            d[s]+=1;
            if(r+1<n){
                d[r+1]-=1;
            }
        }

        int c=0;

        for(int i=0; i<n; i++){
            c+=d[i];

            if(c<nums[i]){
                return false;
            }
        }

        return true;
    }
};