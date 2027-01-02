class Solution {
    long long mod=1e9+7;
    long long p(long long a,long long b){
        long long ans=1;
        while(b){
            if(b&1){
                ans=(ans*a)%mod;
            }
            a=(a*a)%mod;
            b/=2;
        }
        return ans;
        
    }
public:
    int maximumPowerValue(int n) {
        int tavi=n;
long long x=(tavi+1)/2;
        long long y=tavi/2;
        return p(x,y);
    }
};