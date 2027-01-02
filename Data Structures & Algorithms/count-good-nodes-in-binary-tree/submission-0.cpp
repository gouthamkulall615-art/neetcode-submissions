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
int cnt;
void dfs(TreeNode *root,int maxSoFar){
    if(root==nullptr) return;
    if(root->val>=maxSoFar){
        cnt++;
        maxSoFar=root->val;
    }
     dfs(root->left,maxSoFar);
     dfs(root->right,maxSoFar);

}
    int goodNodes(TreeNode* root) {
        cnt=0;
        dfs(root,root->val);
        return cnt;

    }
};
