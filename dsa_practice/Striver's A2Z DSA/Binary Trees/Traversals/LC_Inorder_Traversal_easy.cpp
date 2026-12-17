// Leetcode problem : Binary Tree Inorder Traversal
// Difficulty : Easy
// Link : https://leetcode.com/problems/binary-tree-inorder-traversal/

#include<iostream>
#include<vector>
#include<stack>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

// Approach 1 : Recursion, TC - O(N), SC - O(N) (Auxiliary)
class Solution {
private:
    void inorder(TreeNode* temp, vector<int>& ans) {
        if(temp == nullptr) return;

        inorder(temp->left, ans);
        ans.push_back(temp->val);
        inorder(temp->right, ans);
    }

public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        inorder(root, ans);

        return ans;
    }
};

// Approach 2 : Stack, TC - O(N), SC - O(N)
class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        vector<int> ans;
        stack<TreeNode*> st;

        TreeNode* temp = root;

        while(true) {
            if(temp != nullptr) {
                st.push(temp);
                temp = temp -> left;
            }

            else {
                if(st.empty()) break;

                temp = st.top();
                st.pop();
                ans.push_back(temp -> val);
                temp = temp -> right;
            }
        }

        return ans;
    }
};