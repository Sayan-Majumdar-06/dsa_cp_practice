// Leetcode problem : Maximum depth in Binary Tree
// Difficulty : Easy
// Link : https://leetcode.com/problems/maximum-depth-of-binary-tree/
// Approach : Recursive traversal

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

class Solution {
private:
    int depth(TreeNode* temp, int h) {
        if(temp == nullptr) return h;
        return max(depth(temp->left, h+1), depth(temp->right, h+1));
    }

public:
    int maxDepth(TreeNode* root) {
        TreeNode* temp = root;
        return depth(temp, 0);
    }
};