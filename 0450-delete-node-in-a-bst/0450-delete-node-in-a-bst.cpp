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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(root==NULL) return NULL;
        if(root->val==key) return helper(root);

        TreeNode* cur=root;
        while(cur!=NULL){ // here cur is parent of the node which is to be deleted
            if(cur->val<key){
                if(cur->right!=NULL && cur->right->val==key){
                    cur->right=helper(cur->right);
                    break;
                }
                else{
                    cur=cur->right;
                }
            }
            else{
                if(cur->left!=NULL && cur->left->val==key){
                    cur->left=helper(cur->left);
                    break;
                }
                else{
                    cur=cur->left;
                }

            }
        }
        return root;
    }
    TreeNode* helper(TreeNode* cur){ //cur here is the node which is to be deleted
        if(cur->left==NULL) return cur->right;
        if(cur->right==NULL) return cur->left;
        TreeNode* lchild=cur->left;
        TreeNode* last=findlast(cur->right);
        last->left=lchild;
        return cur->right;
    }
    TreeNode* findlast(TreeNode* cur){ //cur here is the left child of the node which is to be deleted;
        if(cur->left==NULL) return cur;
        return findlast(cur->left);


    }
    
};