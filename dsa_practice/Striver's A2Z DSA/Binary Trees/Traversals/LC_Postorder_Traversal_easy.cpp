// Leetcode problem : Binary Tree Postorder Traversal
// Difficulty : Easy
// Link : https://leetcode.com/problems/binary-tree-postorder-traversal/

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
    void postorder(TreeNode* temp, vector<int>& ans) {
        if(temp == nullptr) return;

        postorder(temp->left, ans);
        postorder(temp->right, ans);
        ans.push_back(temp->val);
    }
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;

        postorder(root, ans);

        return ans;
    }
};

// Approach 2 : 2 stacks, TC - O(N), SC - O(N)
class Solution {
public:
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        stack<TreeNode*> st1, st2;
        TreeNode* temp = root;

        if(root) st1.push(root);

        while(!st1.empty()) {
            TreeNode* temp2 = st1.top();
            st1.pop();
            st2.push(temp2);

            if(temp2 -> left) st1.push(temp2 -> left);
            if(temp2 -> right) st1.push(temp2 -> right);
        }

        while(!st2.empty()) {
            ans.push_back(st2.top() -> val);
            st2.pop();
        }

        return ans;
    }
};