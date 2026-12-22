class Solution {
public:
    int minimumOneBitOperations(int n) {
        vector<long long>f(31,0);
        f[0]=1;
        for(int i=1; i<=30; i++){
            f[i]=(2*f[i-1])+1;
        }
        int c=0;
        int s=1;
        for(int i=30; i>=0; i--){
            int set=((1<<i)&n);
            if(!set){
                continue;
            }
            if(s>0){
                c+=f[i];
            }else{
                c-=f[i];
            }
            s=(-1)*s;
        }
        return c;
    }
};