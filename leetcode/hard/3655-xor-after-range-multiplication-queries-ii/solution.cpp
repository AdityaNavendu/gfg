class Solution {
public:
    long long pw(long long a, long long b, long long mod) {
        long long ans = 1;
        while(b) {
            if(b & 1) ans = (ans * a) % mod;
            a = (a * a) % mod;
            b >>= 1;
        }
        return ans;
    }

    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        long long mod = 1e9 + 7;
        int n = nums.size();
        int bs = ceil(sqrt(n));

        unordered_map<int, vector<vector<int>>> m;

        for(auto it : queries) {
            int l = it[0];
            int r = it[1];
            int k = it[2];
            int v = it[3];

            if(k >= bs) {
                for(int i = l; i <= r; i += k) {
                    nums[i] = (1LL * nums[i] * v) % mod;
                }
            }
            else {
                m[k].push_back(it);
            }
        }

        for(auto it : m) {
            int k = it.first;
            vector<long long> d(n, 1);

            for(auto q : it.second) {
                int l = q[0];
                int r = q[1];
                int v = q[3];

                d[l] = (d[l] * v) % mod;

                int s = (r - l) / k;
                int nxt = l + (s + 1) * k;

                if(nxt < n) {
                    long long iv = pw(v, mod - 2, mod);
                    d[nxt] = (d[nxt] * iv) % mod;
                }
            }

            for(int i = 0; i < n; i++) {
                if(i - k >= 0) {
                    d[i] = (d[i] * d[i-k]) % mod;
                }
            }

            for(int i = 0; i < n; i++) {
                nums[i] = (nums[i] * d[i]) % mod;
            }
        }

        int ans = 0;

        for(int x : nums) {
            ans ^= x;
        }

        return ans;
    }
};