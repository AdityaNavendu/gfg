class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<long long>a;
        unordered_map<int,long long>m;
        long long c=0;
      for(int i=d; i<nums.size(); i++){
          int p=0;
          int x=nums[i-d];
          while(x>0){
              p+=x%10;
              x=x/10;
          }
          m[p]++;
          a.push_back(p);
          x=nums[i];
          p=0;
          while(x>0){
              p+=x%10;
              x=x/10;
              
          }
          c+=m[p];
      }  
        
        return c;
    }
};