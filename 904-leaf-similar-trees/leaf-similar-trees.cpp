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
    void leaf(TreeNode* root, vector<int>&arr) {
        if(!root) return;
        if(!root->left && !root->right){
            arr.push_back(root->val);
            return;
        }
        if(root->left) leaf(root->left, arr);
        if(root->right) leaf(root->right, arr);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>arr1;
        vector<int>arr2;
        leaf(root1, arr1);
        leaf(root2, arr2);
        if(arr1 == arr2){
            return true;
        }
        return false;
    }
};