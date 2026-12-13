class Solution {
    bool f(int n){
        if(n<=1){
            return false;
        }
        for(int i=2; i*i<=n; i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
    }
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int c=1;
   
        int n=nums.size();
             vector<int>d(n,1);
        for(int i=0; i<n; i++){
            for(int j=0; j<i; j++){
                int s=abs(i-j);
                if(f(s)){
                d[i]=max(d[i],d[j]+1);
                }
            }

            c=max(d[i],c);
        }
        return c;
    }
};