/*
 * @lc app=leetcode id=124 lang=cpp
 *
 * [124] Binary Tree Maximum Path Sum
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
    int ans=INT_MIN;

    void op(TreeNode* root)
    {
        if(root==nullptr) return;
        if(root->left==nullptr && root->right==nullptr) 
        {
            ans=max(ans,root->val);
            return;
        }

        if(root->left!=nullptr) op(root->left);
        if(root->right!=nullptr) op(root->right);

        int p=root->left==nullptr?0:root->left->val;
        int q=root->right==nullptr?0:root->right->val;
        
        ans=max(ans,p+q+root->val);

        int m=max(root->val,max(p+root->val,q+root->val));

        root->val=m;
        ans=max(ans,root->val);
    }
public:
    int maxPathSum(TreeNode* root) {
        if(root->left==nullptr && root->right==nullptr) return root->val;
        op(root);
        return ans;
    }
};
// @lc code=end

