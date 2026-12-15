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
    int rangeSumBST(TreeNode* root, int low, int high) {

        if(root == NULL){
            return 0; 
        }

        int sum = 0;

        if(root->val >= low && root->val <= high){ //use for value hig aur low keh beech mein hogi uski ho add krega 
                  sum = root->val;
        }

        sum +=rangeSumBST (root->left,low,high);
        sum += rangeSumBST(root->right,low,high);
        //use for check all nodes 


        return sum;



        
    }
};