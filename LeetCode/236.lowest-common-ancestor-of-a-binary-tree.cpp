/*
 * @lc app=leetcode id=236 lang=cpp
 *
 * [236] Lowest Common Ancestor of a Binary Tree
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
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
    TreeNode* LCA=nullptr;

    int isCA(TreeNode* root, TreeNode* p, TreeNode* q)
    {
        if(root==nullptr) return 0;
        if(root->left==nullptr && root->right==nullptr)
        {
            return (root->val==p->val || root->val==q->val);
        }

        int b=(root->val==p->val||root->val==q->val);

        if(root->left!=nullptr) b+=isCA(root->left,p,q);
        if(root->right!=nullptr) b+=isCA(root->right,p,q);
        
        if(b==2 && LCA==nullptr)
        {
            LCA=root;
        }
        return b;
    }

public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        isCA(root,p,q);
        return LCA;
    }
};
// @lc code=end

