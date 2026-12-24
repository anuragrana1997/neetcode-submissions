class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int value;
        int length = numbers.size();
        for(int i=0; i<length; i++) {
            value = target - numbers[i];
            int start = i+1;
            int end = length-1;
            while(start <= end) {
                int mid = start + (end - start) / 2;
                // cout<<i<<" "<<value<<" "<<start<<" "<<end<<endl;
                if(numbers[mid] == value) {
                    return {i+1, mid+1};
                } else if(numbers[mid] > value) {
                    end = mid-1;
                } else if(numbers[mid] < value) {
                    start = mid+1;
                }
                // cout<<i<<" "<<value<<" "<<start<<" "<<end<<endl;
            }
        }
        return {0, 0};
    }
};
