class Solution {
public:
    int search(vector<int>& nums, int target) {
        int lower = 0; 
        int higher = nums.size() - 1;
        int middle = (lower + higher) / 2;
        while (lower <= higher){
            if (nums[middle] == target) return middle;
            if (nums[middle] < target){
                lower = middle + 1;
            }
            else higher = middle - 1;
            middle = (lower + higher) / 2;            
        }
        return -1;
    }
};
