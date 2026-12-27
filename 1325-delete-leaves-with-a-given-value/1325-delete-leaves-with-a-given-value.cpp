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
    TreeNode* removeLeafNodes(TreeNode* root, int target) {
        if(root == NULL) {
            return NULL;
        }

        // Process left subtree
        root->left = removeLeafNodes(root->left, target);

        // Process right subtree
        root->right = removeLeafNodes(root->right, target);

        // Check if current node is a leaf
        if(root->left == NULL && root->right == NULL &&
           root->val == target) {
            return NULL;
        }

        return root;
    }
};