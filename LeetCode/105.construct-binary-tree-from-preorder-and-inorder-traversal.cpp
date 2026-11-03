/*
 * @lc app=leetcode id=105 lang=cpp
 *
 * [105] Construct Binary Tree from Preorder and Inorder Traversal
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
    unordered_map<int,TreeNode*> mp;
    TreeNode* put(TreeNode* tr, int x, int f)
    {
        TreeNode* put=new TreeNode(x);
        mp[x]=put;
        if(f) tr->right=put;
        else if(tr->left==nullptr) tr->left=put;
        else if(tr->right==nullptr) tr->right=put;

        return put;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root=new TreeNode(preorder[0]);
        mp[preorder[0]]=root;
        TreeNode* it=root;
        
        int l=1,f=0,n=preorder.size();

        for(int i=0;i<n;i++)
        {
            if(!mp[inorder[i]])
            {
                if(i==0) it=root;
                else 
                {
                    it=mp[inorder[i-1]];
                    f=1;
                }
                while(preorder[l]!=inorder[i])
                {
                    TreeNode* pt=put(it,preorder[l],f);
                    f=0;
                    it=pt;
                    l++;
                }
                TreeNode* pt=put(it,preorder[l],f);
                it=pt;
                l++;
            }
        }
        return root;
    }
};
// @lc code=end

