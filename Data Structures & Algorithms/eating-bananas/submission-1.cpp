class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = 0;
        int length = piles.size();
        for(int i=0; i<length; i++) {
            if(right < piles[i]) {
                right = piles[i];
            }
        }
        // left and tight being range of speed
        
        int final_speed = right;
        while(left <= right) {
            int mid = left + (right - left) / 2;
            long long total_time = 0;
            for(int i=0; i<length; i++) {
                total_time += ceil(static_cast<double>(piles[i])/mid);
            }
            if(total_time <= h) {
                final_speed = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return final_speed;
    }
};
