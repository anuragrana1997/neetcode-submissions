class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int up, down, left, right;
        up = left = 0;
        down = matrix.size() - 1;
        right = matrix[0].size() - 1;
        //check rows
        int mid = 0;
        while(up <= down) {
            mid = up + ((down - up) / 2);
            if(matrix[mid][0] == target) {
                return true;
            } else if( matrix[mid][0] < target) {
                up = mid+1;
            } else if(matrix[mid][0] > target) {
                down = mid-1;
            }
        }
        // cout<<mid<<" "<<up<<" "<<down;
        int row = (up+down)/2;
        while(left <= right) {
            mid = left+((right-left)/2);
            if(matrix[row][mid] == target) {
                return true;
            } else if(matrix[row][mid] < target) {
                left = mid + 1;
            } else if(matrix[row][mid] > target) {
                right = mid - 1;
            }
        }
        return false;
    }
};
