class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l, max=0;
        for(int i=0; i<prices.size(); i++) {
            if(i == 0) {
                l = prices[0];
            }
            if(l >= prices[i]) {
                l = prices[i];
            } else {
                if(max < (prices[i] - l)) {
                    max = prices[i] - l;
                }
            }
        }
        return max;

    }
};
