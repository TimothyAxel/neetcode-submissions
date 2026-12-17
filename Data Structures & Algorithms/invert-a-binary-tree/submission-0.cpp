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
    TreeNode* invertTree(TreeNode* root) {
        if(!root) return nullptr;

        //idea: dfs. invert the deepest node at a time.
        stack<TreeNode*> nodesToVisit;
        nodesToVisit.push(root);

        while(!nodesToVisit.empty()) {
            TreeNode* curr = nodesToVisit.top();
            nodesToVisit.pop();
            swap(curr->left, curr->right);
            if(curr->left) nodesToVisit.push(curr->left);
            if(curr->right) nodesToVisit.push(curr->right);
        }
        return root;
    }
};
