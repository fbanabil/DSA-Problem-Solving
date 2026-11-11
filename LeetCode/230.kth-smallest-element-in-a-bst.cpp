/*
 * @lc app=leetcode id=230 lang=cpp
 *
 * [230] Kth Smallest Element in a BST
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
    int Kth=0,K=0;
    void kthSmallestG(TreeNode* root)
    {
        if(K<=0) return;
        if(root->left!=nullptr) kthSmallestG(root->left);
        if(K==1) Kth=root->val;
        K--;
        if(root->right!=nullptr) kthSmallestG(root->right);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        K=k;
        kthSmallestG(root);
        return Kth;
    }
};
// @lc code=end

