class Solution {
public:
    int countZeroes(vector<int> &v) {
        int it = lower_bound(v.begin(), v.end(), 0, greater<int>()) - v.begin();
        return v.size() - it;
    }
};