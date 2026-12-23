class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        int c=0;
        for(int i=0; i<24; i++){
            int cnt=0;
            for(int x:candidates){
                if((x&(1<<i))!=0){
                    cnt++;
                }
            }
            c=max(cnt,c);
        }
        return c;
    }
};