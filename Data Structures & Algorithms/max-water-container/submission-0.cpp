class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left = 0;
        int right = heights.size() - 1;
        int maxArea = 0;
        while(left < right) {
            int length = min(heights[left], heights[right]);
            int area = length * (right - left);
            if(area>maxArea) {
                maxArea = area;
            }
            if(heights[left] > heights[right]) {
                right--;
            } else {
                left++;
            }
        }
        return maxArea;
    }
};
