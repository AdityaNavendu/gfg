class Solution {
public:
    int minFlips(int a, int b, int c) {
        int p=((a|b)^c);
        int q=(a&b);
        int s=(p&q);
        int x=__builtin_popcount(s)+__builtin_popcount(p);
        return x;
    }
};