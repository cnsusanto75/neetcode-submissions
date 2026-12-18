class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> totalCost;
        totalCost.push_back(cost[0]);
        totalCost.push_back(cost[1]);

        for (int i = 2; i < cost.size(); i++){
            totalCost.push_back(cost[i] + min(totalCost[i - 1], totalCost[i - 2]));
        }

        return min(totalCost[cost.size() - 1], totalCost[cost.size() - 2]);
    }
};
