class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> current;
        dfs(nums, current, 0, target, res, 0);
        return res;
    }

    void dfs(const vector<int>& nums, vector<int>& current, int curSum, int target, vector<vector<int>>& res, int index){
        if (curSum == target){
            res.push_back(current);
            return;
        }
        if (curSum > target) return;

        for (int i = index; i < nums.size(); i++){
            current.push_back(nums[i]);
            dfs(nums, current, curSum + nums[i], target, res, i);
            current.pop_back();
        }
    }
};
