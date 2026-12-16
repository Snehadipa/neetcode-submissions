class Solution {
public:
    int maxArea(vector<int>& heights) {
        int h = heights.size();
        int l =0;
        int r = h -1;
        int res = 0;
        while( l < r) {
            int area = min(heights[l],heights[r]) * (r - l);
            res = max(res, area);
            if(heights[l] < heights[r]) {
                l++;
            }else {
                r--;
            }
        }
        return res;
        
    }
};