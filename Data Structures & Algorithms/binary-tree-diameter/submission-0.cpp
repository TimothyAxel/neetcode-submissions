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
    int diameterOfBinaryTree(TreeNode* root) {
        if(!root) return 0;
        //longest path passing through a node is sum of subtrees heights.
        //idea: post-order traversal, left child, then right child, then finally the node

        unordered_map<TreeNode*, pair<int, int>> mp; //keep track of height, diameter for each node
        mp[nullptr] = {0,0}; //null returns a height and diameter of 0.

        stack<TreeNode*> nodeStack;
        nodeStack.push(root);

        while(!nodeStack.empty()) {
            TreeNode* node = nodeStack.top();

            //post-order
            if(node->left && mp.find(node->left) == mp.end()) { // left child exists and not in mp
                nodeStack.push(node->left);
            } else if (node->right && mp.find(node->right) == mp.end()) {
                nodeStack.push(node->right);
            } else {
                node = nodeStack.top();
                nodeStack.pop();

                auto[leftH, leftD] = mp[node->left];
                auto[rightH, rightD] = mp[node->right];

                int h = 1 + max(leftH, rightH);
                int d = max(leftH + rightH, max(leftD, rightD));

                mp[node] = {h, d};
            }
        }

        return mp[root].second;
    }
};
