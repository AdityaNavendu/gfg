class Solution {
public:
    int scoresSum(vector<int>& nums) {
        int c=0;
for(int x:nums){
    map<int,int>m;
    while(x>0){
        m[x%10]++;
        x=x/10;
    }
    for(auto it:m){
        if(it.second>1){
            c+=it.first*it.second;
        }
    }
    
}
        return c;
    }
};