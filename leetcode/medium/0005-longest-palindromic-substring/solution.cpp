class Solution {
    bool f(string &s,int i,int j){
        while(i<=j){
            if(s[i]!=s[j]){
                return false;
            }
            i++;
            j--;
        }
        return true;
    }

public:
    string longestPalindrome(string s) {
        int n=s.size();
        int mx=0;
        string p="";

        for(int l=0;l<n;l++){
            for(int r=l;r<n;r++){
                if(f(s,l,r)){
                    if(r-l+1>mx){
                        mx=r-l+1;
                        p=s.substr(l,mx);
                    }
                }
            }
        }
        return p;
    }
};