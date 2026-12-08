
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long c = accumulate(nums.begin(), nums.end(), 0LL);
        int n = nums.size();
        long long s = 0;
        long long x = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {
            s += nums[i];
            c -= nums[i];

            long long p = s / (i+1);
            long long q = (i == n-1) ? 0 : c / (n-i-1);

            if(abs(p-q) < x) {
                x = abs(p-q);
                ans = i;
            }
        }
        return ans;
    }
};
