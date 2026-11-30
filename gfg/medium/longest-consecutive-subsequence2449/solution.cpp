class Solution {
public:
    int longestConsecutive(vector<int>& arr) {
        if(arr.empty()) return 0;

        sort(arr.begin(), arr.end());

        int c = arr[0];
        int x = 1, ans = 1;

        for(int i = 1; i < arr.size(); i++) {
            if(arr[i] == c) continue;

            if(arr[i] == c + 1) {
                x++;
            }
            else {
                x = 1;
            }

            c = arr[i];
            ans = max(ans, x);
        }

        return ans;
    }
};