/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> bfs;
        bfs.push(root);
        TreeNode* current = nullptr;
        vector<vector<int>> ret;
        if (root == nullptr) return ret;
        while (!bfs.empty()){
            vector<int> level;
            int level_size = bfs.size();
            for (int i = 0; i < level_size; i++){
                current = bfs.front();
                bfs.pop();
                level.push_back(current->val);
                if (current->left) bfs.push(current->left);
                if (current->right) bfs.push(current->right);
            }
            ret.push_back(level);
        }
        return ret;
    }
};
