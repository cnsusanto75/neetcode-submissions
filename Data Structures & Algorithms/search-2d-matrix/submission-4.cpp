class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int lower = 0;
        int higher = matrix.size() - 1;
        int middle = (lower + higher) / 2;
        int row = 0;
        int width = matrix[0].size();
        while (lower <= higher){
            if (matrix[middle][0] <= target && target <= matrix[middle][width - 1]){
                row = middle;
                break;
            }
            if (matrix[middle][0] > target) higher = middle - 1;
            else if (matrix[middle][width - 1] < target) lower = middle + 1;
            middle = (lower + higher) / 2;
        }
        lower = 0;
        higher = width - 1;
        middle = (lower + higher) / 2;
        while (lower <= higher){
            if (matrix[row][middle] == target) return true;
            if (matrix[row][middle] > target) higher = middle - 1;
            else if (matrix[row][middle] < target) lower = middle + 1;
            middle = (lower + higher) / 2;
        }
        return false;
    }
};
