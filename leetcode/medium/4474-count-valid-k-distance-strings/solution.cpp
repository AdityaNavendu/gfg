class Solution {
public:
    int countValidStrings(int n, int k) {
        vector<long long>d(n+1,0);
        const long long mod=1e9+7;
    d[0]=1;
        for(int i=1; i<=n; i++){
            if(i<=k){
                d[i]=(26*d[i-1])%mod;
            }else{
                d[i]=(25*d[i-1])%mod;
            }
        }
        return d[n];
    }
};