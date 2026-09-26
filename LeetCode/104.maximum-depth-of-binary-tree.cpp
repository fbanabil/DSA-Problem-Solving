/*
 * @lc app=leetcode id=104 lang=cpp
 *
 * [104] Maximum Depth of Binary Tree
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
    int mxdepth(TreeNode* pr,int dep)
    {
        if(pr && pr->left==nullptr && pr->right==nullptr) return dep+1;
        int l=0,r=0;
        if(pr && pr->left) l=mxdepth(pr->left,dep+1);
        if(pr && pr->right) r=mxdepth(pr->right,dep+1);
        return max(l,r);
    }

public:
    int maxDepth(TreeNode* root) {
        return mxdepth(root,0);
    }
};
// @lc code=end

