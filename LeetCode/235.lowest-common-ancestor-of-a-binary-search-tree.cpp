/*
 * @lc app=leetcode id=235 lang=cpp
 *
 * [235] Lowest Common Ancestor of a Binary Search Tree
 */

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
#include<bits/stdc++.h>
#include "TreeNode.h"
using namespace std;
class Solution {        
    int maxDepth=0;
    TreeNode *ans=new TreeNode(-1);
    pair<bool,bool> find(TreeNode *present,int prevDepth,TreeNode *p1,TreeNode *p2)
    {
        bool n1=false,n2=false;
        int prDep=prevDepth+1;
        if(present->val==p1->val) n1=true;
        if(present->val==p2->val) n2=true;
        pair<bool,bool> x1,x2;
        if(present && present->left) x1= find(present->left,prDep,p1,p2);
        if(present && present->right) x2=find(present->right,prDep,p1,p2);
        bool ret1=x1.first || n1 || x2.first,ret2=x1.second || n2 || x2.second;
        if(ret1 && ret2)
        {
            if(prDep>=maxDepth) maxDepth=prDep,ans=present;
        }
        return {ret1,ret2};
    }

public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        find(root,-1,p,q);
        return ans;
    }
};
// @lc code=end

