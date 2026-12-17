class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currentSum = 0;
        int maxSum = nums[0];
        vector<int> sums;

        for (int num : nums){
            currentSum += num;
            sums.push_back(currentSum);
            if (currentSum > maxSum) maxSum = currentSum;
            if (currentSum < 0){
                currentSum = 0;
            }
        }

        return maxSum;
    }
};
