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
    pair<int,int> cntDepth(TreeNode* node1)
    {
        TreeNode* node2=node1;
        int ld=0,rd=0;
        while(node1!=nullptr)
        {
            ld++;
            node1=node1->left;
        }
        while(node2!=nullptr)
        {
            rd++;
            node2=node2->right;
        }
        return {ld,rd};
    }

public:
    int countNodes(TreeNode* root) {
        if(root==nullptr) return 0;
        if(root->left==nullptr && root->right==nullptr) return 1;
        if(root->left==nullptr || root->right==nullptr) return 2;
        pair<int,int> d=cntDepth(root);
        if(d.first==d.second) return pow(2,d.first)-1;
        return 1+countNodes(root->left)+countNodes(root->right);
    }
        
};
// @lc code=end

