// Leetcode problem : Binary Tree Preorder Traversal
// Difficulty : Easy
// Link : https://leetcode.com/problems/binary-tree-preorder-traversal/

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

// Approach 1 : recursion, TC - O(N), SC - O(N) (auxiliary)
class Solution {
private:
    void preorder(TreeNode* temp, vector<int>& ans) {
        if(temp == nullptr) return;

        ans.push_back(temp -> val);
        preorder(temp -> left, ans);
        preorder(temp -> right, ans);
    }
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;

        preorder(root, ans);

        return ans;
    }
};

// Approach 2 : stack, TC - O(N), SC - O(N)
class Solution {
public:
    vector<int> preorderTraversal(TreeNode* root) {
        vector<int> ans;
        stack<TreeNode*> st;
        TreeNode* temp = root;

        while(true) {
            if(temp == nullptr && st.empty()) break;
            
            while(temp != nullptr) {
                ans.push_back(temp->val);
                st.push(temp);
                temp = temp -> left;
            }

            TreeNode* temp2 = st.top();
            st.pop();
            temp = temp2 -> right;
        }

        return ans;
    }
};