class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

        for(int x : arr) {
            int c = __builtin_popcount(x);
            pq.push({c, x});
        }

        vector<int> p;

        while(!pq.empty()) {
            p.push_back(pq.top().second);
            pq.pop();
        }

        return p;
    }
};