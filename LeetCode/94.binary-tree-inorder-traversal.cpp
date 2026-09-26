/*
 * @lc app=leetcode id=94 lang=cpp
 *
 * [94] Binary Tree Inorder Traversal
 */

// @lc code=start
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
#include<bits/stdc++.h>
#include "TreeNode.h"
using namespace std;
class Solution {
    vector<int> ans;
    void dfs(TreeNode *x)
    {
        if(x && x->left!=nullptr) dfs(x->left);
        ans.push_back(x->val);
        if(x && x->right!=nullptr) dfs(x->right);
    }


public:
    vector<int> inorderTraversal(TreeNode* root) {
        if(!root) return ans;
        dfs(root);
        return ans;
    }
};
// @lc code=end

