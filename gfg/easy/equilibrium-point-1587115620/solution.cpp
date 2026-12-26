class Solution {
  public:
    int findEquilibrium(vector<int> &arr) {
        // code here
        int n=arr.size();
        vector<int>p(n,0);
        p[0]=arr[0];
        int c=0;
        c+=arr[0];
        for(int i=1; i<n; i++){
            p[i]=p[i-1]+arr[i];
            c+=arr[i];
        }
        for(int i=1; i<n-1; i++){
            int l=c-p[i-1];
            l-=arr[i];
            if(l==p[i-1]){
                return i;
            }
        }
        return -1;
    }
};