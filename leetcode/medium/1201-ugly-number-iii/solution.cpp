class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = 1LL*a*b/__gcd(1LL*a, 1LL*b);
        long long bc = 1LL*b*c/__gcd(1LL*b, 1LL*c);
        long long ac = 1LL*a*c/__gcd(1LL*a, 1LL*c);

        long long abc = ab*c/__gcd(ab, 1LL*c);

        long long l = 1, r = 2e9;

        while(l < r) {
            long long mid = l + (r-l)/2;

            long long cnt = mid/a + mid/b + mid/c
                          - mid/ab - mid/bc - mid/ac
                          + mid/abc;

            if(cnt >= n)
                r = mid;
            else
                l = mid+1;
        }

        return l;
    }
};