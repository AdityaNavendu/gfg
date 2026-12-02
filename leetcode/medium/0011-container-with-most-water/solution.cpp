class Solution {
public:
    int maxArea(vector<int>& height) {
          int n=height.size();
        int r=n-1;
        int c=0;
        int l=0;

        while(l<r){
            c=max(c,min(height[l],height[r])*(r-l));

            if(height[l]>height[r]){
                r--;
            }else{
                l++;
            }
        }
        return c;
    }
};