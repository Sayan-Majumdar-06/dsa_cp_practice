// Problem : Preorder, Inorder and Postorder in single traversal
// Difficulty : Medium
// link : https://www.naukri.com/code360/problems/tree-traversal_981269
// Approach : stack and state

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class TreeNode
{
public:
    int data;
    TreeNode *left, *right;
    TreeNode() : data(0), left(NULL), right(NULL) {}
    TreeNode(int x) : data(x), left(NULL), right(NULL) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
};

vector<vector<int>> getTreeTraversal(TreeNode *root){
    vector<int> preorder, inorder, postorder;
    stack<pair<TreeNode*, int>> st;

    if(root == nullptr) return {inorder, preorder, postorder};

    st.push({root, 1});

    while(!st.empty()) {
        pair<TreeNode*, int> p = st.top();
        st.pop();

        if(p.second == 1) {
            preorder.push_back(p.first->data);
            p.second++;
            st.push(p);
            if(p.first->left) st.push({p.first->left, 1});
        }

        else if(p.second == 2) {
            inorder.push_back(p.first->data);
            p.second++;
            st.push(p);
            if(p.first->right) st.push({p.first->right, 1});
        }

        else {
            postorder.push_back(p.first->data);
        }
    }

    return {inorder, preorder, postorder};
}