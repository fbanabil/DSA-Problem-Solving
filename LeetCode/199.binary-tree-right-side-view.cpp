/*
 * @lc app=leetcode id=199 lang=cpp
 *
 * [199] Binary Tree Right Side View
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
    void set(TreeNode* root, vector<bool> &found, vector<int> &ans,int level=1)
    {
        if(root==nullptr) return;

        if(!found[level])
        {
            ans.push_back(root->val);
            found[level]=true;
        }

        if(root->right!=nullptr) set(root->right,found,ans,level+1);
        if(root->left!=nullptr) set(root->left,found,ans,level+1); 
    }
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<bool> found(101,false);
        vector<int> ans;
        set(root,found,ans);
        return ans;
    }
};
// @lc code=end

