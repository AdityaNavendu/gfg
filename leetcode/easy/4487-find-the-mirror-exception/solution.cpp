class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        map<int,int>m;
        for(int x:nums){
            m[x]++;
           
        }
   for(int x:nums){
 string s=to_string(x);
            reverse(s.begin(),s.end());
            int p=stoi(s);
            if(m[p]==0){
                return x;
            }
   }
        return -1;
    }
};