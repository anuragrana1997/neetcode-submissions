class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int size1 = nums1.size();
        int size2 = nums2.size();
        if(size1 > size2) {
            return findMedianSortedArrays(nums2, nums1);
        }
        int totalSize = size1 + size2;
        int half = totalSize/2;
        int left = 0;
        int right = size1 - 1;
        int mid1, mid2, left1, left2, right1, right2;
        double res = 0;
        while(true) {
            mid1 = floor((double) (left+right)/2);
            mid2 = half - mid1 - 2;
            left1 = mid1 < 0 ? INT_MIN : nums1[mid1];
            left2 = mid2 < 0 ? INT_MIN : nums2[mid2];
            right1 = mid1+1 >= size1 ? INT_MAX : nums1[mid1+1];
            right2 = mid2+1 >= size2 ? INT_MAX : nums2[mid2+1];

            if(left1 <= right2 && left2 <= right1) {
                if(totalSize % 2 == 0) {
                    res = ((double) max(left1, left2) + min(right1, right2)) / 2;
                } else {
                    res = min(right1, right2);
                }
                break;
            }
            if(right2 < left1) {
                right = mid1 - 1;
            } else {
                left = mid1 + 1;
            }
        }
        return res;
    }
};
