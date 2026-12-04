class Solution {
public:

    void order(TreeNode* root, vector<int>& ans) {

        if(root == NULL)
            return;

        order(root->left, ans);
        ans.push_back(root->val);
        order(root->right, ans);
    }

    vector<int> inorderTraversal(TreeNode* root) {

        vector<int> ans;
        order(root, ans);
        return ans;
    }
};