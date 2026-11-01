/*
 * @lc app=leetcode id=114 lang=cpp
 *
 * [114] Flatten Binary Tree to Linked List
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
    TreeNode* main=nullptr;
    void inOrder(TreeNode* root)
    {
        TreeNode* node=root;
        if(node!=nullptr) cout<<node->val<<" ";
        if(node->left!=nullptr) inOrder(node->left);
        if(node->right!=nullptr) inOrder(node->right);
    }
public:
    void flatten(TreeNode* root) {
        if(main==nullptr) main=root;
        if(root==nullptr) return;

        if(root->left!=nullptr) flatten(root->left);
        if(root->right!=nullptr) flatten(root->right);
        
        TreeNode* lfLast=root;
        while(lfLast->left!=nullptr) lfLast=lfLast->left;
        while(lfLast->right!=nullptr) lfLast=lfLast->right;
        

        TreeNode* rf=root->right;
        if(root->left!=nullptr) 
        {
            root->right=root->left;
            root->left=nullptr;
            lfLast->right=rf;
        }
        inOrder(main);
        cout<<root->val<<" -> ";
        cout<<"\n";
    }
};
// @lc code=end

