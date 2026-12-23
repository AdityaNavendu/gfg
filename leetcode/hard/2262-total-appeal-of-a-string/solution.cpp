class Solution {
public:
    long long appealSum(string s) {
        vector<int>l(26,-1);
        int n=s.size();
        long long ans=0;
        for(int i=0; i<n; i++){
int idx=s[i]-'a';
int lidx=l[idx];
ans+=1LL*(i-lidx)*(n-i);
l[idx]=i;
        }
        return ans;
    }
};