class Solution {
public:
    int countTriplets(vector<int>& arr) {
        int n=arr.size();
        vector<int>p(n+1,0);
        p[0]=0;
        for(int i=1; i<=n; i++){
            p[i]=p[i-1]^arr[i-1];
        }
        int ans=0;
        for(int i=0; i<n; i++){
            for(int k=i+1; k<=n; k++){
                if(p[k]==p[i]){
                    ans+=k-i-1;
                }
            }
        }
        return ans;
    }
};