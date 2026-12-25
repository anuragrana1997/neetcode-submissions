class Solution {
public:
    int trap(vector<int>& height) {
        if(height.empty()) {
            return 0;
        }
        int left, right, leftMax, rightMax, area;
        area = 0;
        left = 0;
        right = height.size() - 1;

        leftMax = height[left];
        rightMax= height[right];
        while(left < right) {
            if(leftMax < rightMax) {
                left++;
                leftMax = max(leftMax, height[left]);
                area += leftMax - height[left];
            } else {
                right--;
                rightMax = max(rightMax, height[right]);
                area += rightMax - height[right];
            }
        }
        return area;
    }
};
