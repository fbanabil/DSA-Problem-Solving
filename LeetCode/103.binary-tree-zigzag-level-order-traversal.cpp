/*
 * @lc app=leetcode id=103 lang=cpp
 *
 * [103] Binary Tree Zigzag Level Order Traversal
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
    void bfsTraverse(vector<vector<int>> &ans,vector<TreeNode*> &q, int f=0)
    {
        int n=q.size();
        vector<int> newVector;
        if(f==0) 
        {
            for(int i=0;i<n;i++) newVector.push_back(q[i]->val);
        }
        else 
        {
            for(int i=n-1;i>=0;i--) newVector.push_back(q[i]->val);
        }
        ans.push_back(newVector);

        vector<TreeNode*> newNodes;
        for(auto i:q)
        {
            if(i->left!=nullptr) newNodes.push_back(i->left);
            if(i->right!=nullptr) newNodes.push_back(i->right);
        }
        q.clear();
        f=f==0?1:0;
        if(newNodes.size()>0) bfsTraverse(ans,newNodes,f);
    }

public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==nullptr) return ans;
        vector<TreeNode*> q={root};
        bfsTraverse(ans,q);
        return ans;
    }
};
// @lc code=end

