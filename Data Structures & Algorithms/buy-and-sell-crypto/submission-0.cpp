class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int best = 0, l = 0, r = 0;
        for (int i = 0; i < prices.size(); i++){
            if (prices[i] - prices[l] > best) best = prices[i] - prices[l];
            if (prices[i] < prices[l]) l = i;
        }
        return best;
    }
};
