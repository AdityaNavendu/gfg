class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while(x<70 && t>=fastRate && x<100){
            x+=1;
            t-=fastRate;
        }
        while(t>=slowRate && x>=70 && x<100){
            x+=1;
                t-=slowRate;
        }
        return x;
    }
};