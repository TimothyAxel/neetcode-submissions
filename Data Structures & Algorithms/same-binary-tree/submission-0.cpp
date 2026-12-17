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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        // use bfs/dfs, in every step the values should match

        stack<TreeNode*> pStack, qStack;
        pStack.push(p); qStack.push(q);


        while(!pStack.empty() && !qStack.empty()) {
            TreeNode* pNode = pStack.top(), *qNode = qStack.top();
            pStack.pop(); qStack.pop();
            if(!isEqual(pNode, qNode)) return false;

            addChildren(pNode, &pStack);
            addChildren(qNode, &qStack);
        }

        if(pStack.size() != qStack.size()) return false;
        return true;
    }

    void addChildren(TreeNode* inp, stack<TreeNode*>* s) {
        if(!inp) return;
        if(inp->left) s->push(inp->left);
        else s->push(nullptr);
        if(inp->right != nullptr) s->push(inp->right);
        else s->push(nullptr);
    }

    bool isEqual(TreeNode* p, TreeNode* q) {
        if(!p && q
        || p && !q) return false; 
        if(!p && !q) return true;
        return p->val == q->val;
    }
};
