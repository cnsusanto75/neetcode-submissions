class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ret;
        vector<int> subset;
        dfs(0, nums, subset, ret);
        return ret;
    }

    void dfs(int i, const vector<int>& nums, vector<int>& subset, vector<vector<int>>& ret){
        if (i >= nums.size()){
            ret.push_back(subset);
            return;
        }

        subset.push_back(nums[i]);
        dfs(i + 1, nums, subset, ret);
        subset.pop_back();
        dfs(i + 1, nums, subset, ret);
    }
};
