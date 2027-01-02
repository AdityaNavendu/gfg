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
        if(n%2==0){
            return p((n/2),(n/2));
        }
        return p(((n-1)/2),((n+1)/2));
    }
};