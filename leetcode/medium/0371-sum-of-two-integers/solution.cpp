class Solution {
public:
    int getSum(int a, int b) {
        string p="";
        int carry=0;

        for(int i=0; i<32; i++){
            int x=(a>>i)&1;
            int y=(b>>i)&1;

            if(x && y){
                p+=to_string(carry);
                carry=1;
            }
            else if(x || y){
                if(carry){
                    p+='0';
                    carry=1;
                }else{
                    p+='1';
                }
            }
            else{
                p+=to_string(carry);
                carry=0;
            }
        }

        reverse(p.begin(),p.end());

        unsigned int ans=stoul(p,nullptr,2);
        return (int)ans;
    }
};