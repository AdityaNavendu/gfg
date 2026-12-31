
class Solution {
    bool f(vector<int>&w,int d,int wt){
        int c=0;
        int s=0;

        for(int i=0; i<w.size(); i++){
            c+=w[i];

            if(c==wt){
                s++;
                c=0;
            }

            if(c>wt){
                c=0;
                s++;
                i--;
            }
        }

        if(c>0) s++;

        return s<=d;
    }

public:
    int shipWithinDays(vector<int>& w, int days) {
        int l=*max_element(w.begin(),w.end());
        int r=accumulate(w.begin(),w.end(),0);
        int ans=-1;

        while(l<=r){
            int m=l+(r-l)/2;

            if(f(w,days,m)){
                ans=m;
                r=m-1;
            }
            else{
                l=m+1;
            }
        }

        return ans;
    }
};
