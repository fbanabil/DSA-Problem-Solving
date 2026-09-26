/*
 * @lc app=leetcode id=226 lang=cpp
 *
 * [226] Invert Binary Tree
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
    void invert(TreeNode *root)
    {
        if(root)
        {
            swap(root->left,root->right);
            invert(root->left);
            invert(root->right);
        }
    }
public:
    TreeNode* invertTree(TreeNode* root) {
        // TreeNode *st=root;
        invert(root);
        return root;
    }
};
// @lc code=end

