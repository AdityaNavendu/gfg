class Solution {
public:
    int countTriplets(vector<int>& nums) {
        unordered_map<int,int> mp;

        int n = nums.size();
        int ans = 0;

        for(int x : nums) {
            for(int y : nums) {
                mp[x & y]++;
            }
        }

        for(int z : nums) {
            for(auto &[x, cnt] : mp) {
                if((x & z) == 0) {
                    ans += cnt;
                }
            }
        }

        return ans;
    }
};