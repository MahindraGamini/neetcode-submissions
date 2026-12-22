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
bool isSimilar(TreeNode* t1, TreeNode* t2){

    if(t1 == nullptr && t2 == nullptr)
        return true;

    if(t1 == nullptr || t2 == nullptr)
        return false;

    if(t1->val != t2->val)
        return false;

    return isSimilar(t1->left, t2->left) &&
           isSimilar(t1->right, t2->right);
}
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(!subRoot){
            return true;
        }
        if(!root){
            return false;
        }
        if(isSimilar(root,subRoot)){
            return true;
        }
        return isSubtree(root->left,subRoot) || isSubtree(root->right,subRoot) ;
    }
};
