class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> m;

        for(char c:s) m[c]++;

        int p=m.size();
        int q=p-k;

        if(q<=0) return 0;

        vector<pair<char,int>> v;

        for(auto it:m){
            v.push_back({it.first,it.second});
        }

        sort(v.begin(), v.end(), [](auto a, auto b){
            return a.second < b.second;
        });

        int a=0;

        for(int i=0; i<q; i++){
            a+=v[i].second;
        }

        return a;
    }
};