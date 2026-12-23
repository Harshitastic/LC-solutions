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
  class BSTIterator{
    private: stack<TreeNode* >st;
    bool reverse=true;
public:
    BSTIterator(TreeNode* root, bool flag) {
        reverse=flag;
        push(root);
        
    }
    
    int next() {
        TreeNode* temp=st.top();
        st.pop();
        if(!reverse) push(temp->right);
        else push(temp->left);
        return temp->val;
    }
    
    bool hasNext() {
        if(st.empty()) return false;
        else return true;
    }
    void push(TreeNode* root){
        while(root!=NULL){
            st.push(root);
            if(!reverse) root=root->left;
            else root=root->right;
        }
    }

 };
class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if(root==NULL) return false;
        BSTIterator l(root,false);
        BSTIterator r(root,true);
        int i=l.next();
        int j=r.next();
        while(i<j){
            if(i+j==k) return true;
            else if(i+j>k) j=r.next();
            else i=l.next();

        }
        return false;
    }
};