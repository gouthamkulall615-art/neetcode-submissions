class Solution {
public:
    int dfs(TreeNode* root, int maxSoFar) {

        if(root == nullptr) return 0;

        int count = 0;

        if(root->val >= maxSoFar) {
            count = 1;
            maxSoFar = root->val;
        }

        return count +
               dfs(root->left, maxSoFar) +
               dfs(root->right, maxSoFar);
    }

    int goodNodes(TreeNode* root) {
        return dfs(root, root->val);
    }
};