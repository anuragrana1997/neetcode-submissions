class Solution {
public:
    int trap(vector<int>& height) {
        int area = 0;
        int length = height.size();
        vector<int>leftArea(length);
        vector<int>rightArea(length);
        int lMax, rMax;
        lMax = rMax = 0;
        for(int i=0; i<length; i++) {
            if(lMax < height[i]) {
                lMax = height[i];
            }
            if(rMax < height[length - 1 - i]){
                rMax = height[length - 1 - i];
            }
            leftArea[i] = lMax;
            rightArea[length - 1 - i] = rMax;
            area += height[i];
        }
        int totalArea = 0;
        for(int i=0; i<length; i++) {
            totalArea += min(leftArea[i], rightArea[i]);
        }
        return totalArea - area;
    }
};
