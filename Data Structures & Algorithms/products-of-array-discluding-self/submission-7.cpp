class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        vector<int> suffix(size);
        vector<int> prefix(size);
        int suffix_product = nums[size-1];
        int prefix_product = nums[0];
        for(int i=0; i<size; i++) {
            prefix[i] = (i == 0) ? 1 : prefix[i-1] * nums[i-1];
        }
        for(int i=size-1; i>=0; i--) {
            suffix[i] = (i == size-1) ? 1: suffix[i+1] * nums[i+1];
        }
        vector<int> result(size);
        for(int i=0; i<size; i++){
            result[i] = suffix[i] * prefix[i];
        }
        return result;
    }
};
