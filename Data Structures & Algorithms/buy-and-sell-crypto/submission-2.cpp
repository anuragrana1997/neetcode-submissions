class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l=prices[0], maxP=0;
        for(int i=0; i<prices.size(); i++) {
            maxP = max(maxP, prices[i] - l);
            l = min(l, prices[i]);
        }
        return maxP;

    }
};
