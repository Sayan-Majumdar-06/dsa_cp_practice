// Leetcode problem : Binary Tree Level order Traversal
// Difficulty : Medium
// Link : https://leetcode.com/problems/binary-tree-level-order-traversal
// Approach : Queue, TC - O(N), SC - O(2^(no.of levels - 1))

#include<iostream>
#include<vector>
#include<queue>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        queue<TreeNode*> q;

        if(root == nullptr) return ans;

        q.push(root);

        while(!q.empty()) {
            vector<int> lvl;
            int n = q.size();
            
            for(int i = 0; i < n; i++) {
                TreeNode* temp = q.front();
                q.pop();
                if(temp->left) q.push(temp->left);
                if(temp->right) q.push(temp->right);

                lvl.push_back(temp->val);
            }

            ans.push_back(lvl);
        }

        return ans;
    }
};