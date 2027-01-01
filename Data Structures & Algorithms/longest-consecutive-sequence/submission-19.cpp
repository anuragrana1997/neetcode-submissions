class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> temp(nums.begin(), nums.end());
        int maxCount=0;
        for(int num: temp) {
            if(temp.find(num-1) == temp.end()) {
                int count = 1;
                while(temp.find(num+count) != temp.end()){
                    count++;
                }
                maxCount = max(count, maxCount);
            }    
        }
        return maxCount;
        // unordered_set<int> numSet(nums.begin(), nums.end());
        // int longest = 0;

        // for (int num : numSet) {
        //     if (numSet.find(num - 1) == numSet.end()) {
        //         int length = 1;
        //         while (numSet.find(num + length) != numSet.end()) {
        //             length++;
        //         }
        //         longest = max(longest, length);
        //     }
        // }
        // return longest;
        
    }
};
