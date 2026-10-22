/*
 * @lc app=leetcode id=101 lang=cpp
 *
 * [101] Symmetric Tree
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
    bool check(TreeNode* left, TreeNode* right)
    {
        if(left==nullptr && right==nullptr) return true;
        if(left==nullptr && right!=nullptr) return false;
        if(left!=nullptr && right==nullptr) return false;

        if(left->val!=right->val) return false;

        return true&&check(left->left,right->right)&&check(left->right,right->left);
    }
public:
    bool isSymmetric(TreeNode* root) {
        if(root==nullptr) return true;
        if(root->left==nullptr && root->right==nullptr) return true;

        if(root->left==nullptr && root->right!=nullptr) return false;

        if(root->left!=nullptr && root->right==nullptr) return false;

        return check(root->left,root->right);

    }
};
// @lc code=end

