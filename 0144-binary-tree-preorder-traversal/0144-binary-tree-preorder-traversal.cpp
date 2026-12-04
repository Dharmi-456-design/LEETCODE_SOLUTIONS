class Solution {
public:

    void order(TreeNode* root, vector<int>& ans) {

        if(root == NULL)
            return;

    
        ans.push_back(root->val);
        order(root->left, ans);
        order(root->right, ans);
    }

    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        order(root, ans);

        return ans;
    }
};