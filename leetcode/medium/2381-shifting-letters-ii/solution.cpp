class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& sh) {
        int n=s.size();
        vector<int>p(n,0);

        for(int i=0; i<sh.size(); i++){
            int st=sh[i][0];
            int r=sh[i][1];
            int d=sh[i][2];

            if(d==0){
                p[st]+=-1;
                if(r+1<n){
                    p[r+1]+=1;
                }
            }else{
                p[st]+=1;
                if(r+1<n){
                    p[r+1]-=1;
                }
            }
        }

        for(int i=1; i<n; i++){
            p[i]+=p[i-1];
        }

        for(int i=0; i<n; i++){
            p[i]=(p[i]%26+26)%26;
            s[i]='a'+(s[i]-'a'+p[i])%26;
        }

        return s;
    }
};