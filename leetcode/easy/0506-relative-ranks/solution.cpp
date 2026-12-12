
class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& s) {
        vector<int>a;
        for(int x:s){
            a.push_back(x);
        }
        sort(a.rbegin(),a.rend());
        int n=s.size();
        map<int,int>m;
        for(int i=0; i<n; i++){
            m[a[i]]=i+1;
        }
        vector<string>p;
        for(int i=0; i<n; i++){
            if(m[s[i]]==1){
                p.push_back("Gold Medal");
            }else if(m[s[i]]==2){
                p.push_back("Silver Medal");
            }else if(m[s[i]]==3){
                p.push_back("Bronze Medal");
            }else{
                p.push_back(to_string(m[s[i]]));
            }
        }
        return p;
    }
};
