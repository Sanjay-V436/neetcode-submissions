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
    TreeNode* solve(vector<int>& preorder,int& preindex,int start, int end,unordered_map<int,int>& mp){
        if(start>end){
            return NULL;
        }
        int rootVal = preorder[preindex];
        preindex++;
        TreeNode* root= new TreeNode(rootVal);
        int index = mp[rootVal];
        root->left = solve(preorder, preindex, start, index - 1, mp);
        root->right = solve(preorder, preindex, index + 1, end, mp);
        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> mp;
        for(int i=0;i<preorder.size();i++){
            mp[inorder[i]]=i;
        }
        int preindex=0;
        return solve(preorder,preindex,0,preorder.size()-1,mp);
    }
};