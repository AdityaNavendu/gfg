class Solution {
public:
    string maximumOddBinaryNumber(string s) {
        int c=count(s.begin(),s.end(),'1');
        string p="";
        int q=c-1;
        int n=s.size();
        int m=n-c;
        while(q--){
            p+='1';
        }
        while(m--){
            p+='0';
        }
        p+='1';
        return p;

    }
};