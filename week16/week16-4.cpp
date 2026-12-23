//week16-4.cpp
//226. Invert Binary Tree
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
        //fault1
        //root->left = root->right;
        //root->right=root->left;
        if(root==nullptr)return nullptr;
        TreeNode*left=invertTree(root->left);
        TreeNode*right=invertTree(root->right);
        root->left = right;
        root->right=left;

        return root;

    }
};
