class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        map<char,vector<long long>>m;
        map<char,vector<long long>>p;
        for(int i=0; i<s.size(); i++){
            m[s[i]].push_back(i);
            p[t[i]].push_back(i);
        }
        long long ans=0;
        for(auto it:m){
            char c=it.first;
            for(int j=0; j<it.second.size(); j++){
                ans+=abs(it.second[j]-p[c][j]);
            }
        }
        return ans;
    }
};