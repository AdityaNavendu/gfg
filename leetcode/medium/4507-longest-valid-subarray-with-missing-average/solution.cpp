class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int cnt=0;
        int n=nums.size();
        for(int i=0; i<n; i++){
            long long sum=0;
            map<int,int>m;
            for(int j=i; j<n; j++){
                sum+=nums[j];
                m[nums[j]]++;
                if(sum%(j-i+1)==0){
                    int avg=sum/(j-i+1);
                    if(m.find(avg)==m.end()){
                    cnt=max(cnt,j-i+1);
                    }
                }
            }
        }
        return cnt;
    }
};