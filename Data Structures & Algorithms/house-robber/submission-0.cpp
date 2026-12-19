class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.empty()) return 0;
        if (nums.size() == 1) return nums[0];
        vector<int> maximum;
        maximum.push_back(nums[0]);
        maximum.push_back(max(nums[0], nums[1]));
        for (int i = 2; i < nums.size(); i++){
            maximum.push_back(max(maximum[i - 1], maximum[i - 2] + nums[i]));
        }
        return maximum[nums.size() - 1];
    }
};
