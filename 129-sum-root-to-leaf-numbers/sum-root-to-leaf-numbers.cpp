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
    void helper(TreeNode* root, int&sum, int& current) {
        if(!root) return;

        current = current*10 + root->val;

        if(!root->left && !root->right){
            sum += current;
            current = (current - root->val)/10;
            return;
        }
    
        if(root->left) helper(root->left, sum, current);
        if(root->right) helper(root->right, sum, current);
        current = (current - root->val)/10;
    }

    int sumNumbers(TreeNode* root) {
        int sum = 0;
        int current = 0;
        helper(root, sum, current);
        return sum;
    }

};