/*
 * @lc app=leetcode id=222 lang=cpp
 *
 * [222] Count Complete Tree Nodes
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
    int level=0;
    int cnt=0;
    void cntLev(TreeNode* root)
    {
        if(root==nullptr) return;
        level++;
        if(root->left->left!=nullptr) cntLev(root->left);
        else 
        {
            level++;
            return;
        }
    }

    void cntx(TreeNode* node,int lev=1)
    {
        if(node==nullptr) return;
        if(lev==level-2)
        {
            if(node->left!=nullptr) 
            {
                if(node->left->left!=nullptr) cnt++;
                if(node->left->right!=nullptr) cnt++;
            }
            if(node->right!=nullptr) 
            {
                if(node->right->left!=nullptr) cnt++;
                if(node->right->right!=nullptr) cnt++;
            }
            return;
        }
        else if(lev<level-2)
        {
            if(node->left!=nullptr) cntx(node->left,lev+1);    
            if(node->right!=nullptr) cntx(node->right,lev+1);
        }
    }



public:
    int countNodes(TreeNode* root) {
        if(root==nullptr) return 0;
        if(root->left==nullptr && root->right==nullptr) return 1;
        TreeNode* node=root;
        cntLev(node);
        cout<<node->val<<" "<<level<<"\n";

        cntx(root);
        return cnt+(pow(2,level-1)-1);
    }
};
// @lc code=end

