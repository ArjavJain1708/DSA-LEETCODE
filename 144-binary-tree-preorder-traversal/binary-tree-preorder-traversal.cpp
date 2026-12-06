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
 void tpreorder(vector<int>&result,TreeNode* root){
    if(root==NULL){
        return ;
    }
    result.push_back(root->val);
    tpreorder(result,root->left);
    tpreorder(result,root->right);
    return;
}
class Solution{
	public:
 vector<int> preorderTraversal(TreeNode* root){
	       //your code goes here
        vector<int>result;
        tpreorder(result,root);
        return result;
		}
};
