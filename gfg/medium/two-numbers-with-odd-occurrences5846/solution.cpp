class Solution {
  public:
    vector<int> twoOddNum(vector<int> &arr) {
        // code here
        vector<int>ans;
        int n=arr.size();
        map<int,int>m;
        for(int i=0; i<n; i++){
            m[arr[i]]++;
        }
        for(auto it:m){
            if(it.second&1){
                ans.push_back(it.first);
            }
        }
        sort(ans.rbegin(),ans.rend());
        return ans;
    }
};