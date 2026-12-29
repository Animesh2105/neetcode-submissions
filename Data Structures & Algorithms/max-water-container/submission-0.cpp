class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l=0;
        int r=heights.size()-1;
        int maxar=0;
        while(l<r){
            int area= min(heights[l], heights[r])*(r-l);
            maxar=max(maxar, area);
            if(heights[l]>heights[r]){
                r--;
            }
            else{
                l++;
            }
        }
        return maxar;
    }
};
