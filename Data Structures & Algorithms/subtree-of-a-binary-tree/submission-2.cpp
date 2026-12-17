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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        //idea: dfs to find the root, then dfs to compare trees
        stack<TreeNode*> s;
        s.push(root);
        while(!s.empty()) {
            TreeNode* curr = s.top();
            s.pop();
            if(sameTree(curr, subRoot)) return true;

            addChildren(curr, &s);
        }
        return false;
    }

    bool sameTree(TreeNode* pRoot, TreeNode* qRoot) {
        stack<TreeNode*> pStack, qStack;
        pStack.push(pRoot); qStack.push(qRoot);

        while(!pStack.empty() && !qStack.empty()) {
            TreeNode* p = pStack.top(), *q = qStack.top();
            pStack.pop(); qStack.pop();

            if(!equalNode(p, q)) return false;

            addChildren(p, &pStack);
            addChildren(q, &qStack);
        }

        return pStack.size() == qStack.size();
    }

    void addChildren(TreeNode* inp, stack<TreeNode*>* s) {
        if(!inp) return;

        if(inp->left) s->push(inp->left);
        else s->push(nullptr);
        if(inp->right) s->push(inp->right);
        else s->push(nullptr);
    }

    bool equalNode(TreeNode* x, TreeNode* y) {
        if(x && !y || !x && y) return false;
        if(!x && !y) return true;
        return x->val == y->val;
    }
};
