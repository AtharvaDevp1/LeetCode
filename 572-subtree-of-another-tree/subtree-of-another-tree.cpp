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
bool issame(TreeNode* p, TreeNode* q){
    if(!p || !q){
        if(p==q) return true;
        else return false;
    }
    if(p->val==q->val){
        bool lhs =issame(p->left , q->left);
        bool rhs =issame(p->right , q->right);
        return lhs && rhs;
    }
    return false;

}
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!subRoot) return true;
        if(!root) return false;

        if(root->val == subRoot->val && issame(root , subRoot))   return true;
    
        return isSubtree(root->left , subRoot) ||  isSubtree(root->right, subRoot);
    }
};