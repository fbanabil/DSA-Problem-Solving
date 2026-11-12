/*
 * @lc app=leetcode id=98 lang=cpp
 *
 * [98] Validate Binary Search Tree
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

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
class Solution {
    bool isVal(TreeNode* root,long mx=10000000000,long mn=-10000000000)
    {
        if(root==nullptr) return true;
        if(root->val<mn) return false;
        if(root->val>mx) return false;
        return isVal(root->left,min(mx,(long)root->val-1),mn) && isVal(root->right,mx,max(mn,(long)root->val+1));
    }
public:
    bool isValidBST(TreeNode* root) {
        return isVal(root);
    }
};
// @lc code=end

