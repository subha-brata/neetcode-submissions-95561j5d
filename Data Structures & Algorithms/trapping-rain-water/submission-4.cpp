class Solution {
public:
    int trap(vector<int>& height) {
        int l = 0, r = height.size()-1;
        int maxl = height[l], maxr = height[r];
        int ans = 0;
        while(l<r){
            if(height[l]<=height[r]){
                if(maxl > height[l]) ans += (maxl-height[l]);
                else maxl = height[l];
                l++;
            }
            else {
                if(maxr> height[r]) ans += (maxr-height[r]);
                else maxr = height[r];
                r--;
            }
        }
        return ans;
    }
};
