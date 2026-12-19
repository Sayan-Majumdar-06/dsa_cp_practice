// Leetcode problem : Balanced Binary Tree
// Difficulty : Easy
// Link : https://leetcode.com/problems/balanced-binary-tree/
// Approach : Recursive traversal and counting

#include<iostream>
#include<vector>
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
private:
    int counter(TreeNode* temp) {
        if(temp == nullptr) return 0;

        int lh = counter(temp->left);
        if(lh == -1) return -1;
        int rh = counter(temp->right);
        if(rh == -1) return -1;
        
        if(abs(lh-rh) > 1) return -1;

        return 1+max(lh, rh);
    }
public:
    bool isBalanced(TreeNode* root) {
        return counter(root) != -1;
    }
};