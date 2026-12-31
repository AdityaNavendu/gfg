class NumArray {
public:
    vector<int> nums, blocks;
    int n, sq, total = 0;

    NumArray(vector<int>& arr) {
        nums = arr;
        n = nums.size();
        sq = sqrt(n);

        blocks.resize((n + sq - 1) / sq, 0);

        for(int i = 0; i < n; i++) {
            blocks[i / sq] += nums[i];
            total += nums[i];
        }
    }

    void update(int index, int val) {
        int d = val - nums[index];

        blocks[index / sq] += d;
        total += d;
        nums[index] = val;
    }

    int sumRange(int left, int right) {
        int ans = total;

        for(int i = 0; i < left; i++) {
            ans -= nums[i];
        }

        for(int i = right + 1; i < n; i++) {
            ans -= nums[i];
        }

        return ans;
    }
};