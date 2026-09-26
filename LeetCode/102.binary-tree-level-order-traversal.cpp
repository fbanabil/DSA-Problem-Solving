/*
 * @lc app=leetcode id=102 lang=cpp
 *
 * [102] Binary Tree Level Order Traversal
 */

// @lc code=start

 // Definition for a binary tree node.
 #include<bits/stdc++.h>
using namespace std;
typedef int ll;


class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) 
    {
        vector<vector<ll>> ans;
        if(!root) return ans;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty())
        {
            ll p=q.size();
            vector<ll> v;
            for(ll i=0;i<p;i++)
            {
                TreeNode* pp=q.front();
                q.pop();
                v.push_back(pp->val);
                if(pp->left != nullptr) q.push(pp->left);
                if(pp->right != nullptr) q.push(pp->right);
            }
            ans.push_back(v);
        }
        return ans;
    }
};
// @lc code=end

