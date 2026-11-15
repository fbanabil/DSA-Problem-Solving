/*
 * @lc app=leetcode id=106 lang=cpp
 *
 * [106] Construct Binary Tree from Inorder and Postorder Traversal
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
    unordered_map<int,TreeNode*> addr;
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {   
        TreeNode* dummy=new TreeNode(300000);
        addr[dummy->val]=dummy;
        TreeNode* right=dummy;

        int in=inorder.size()-1,pos=postorder.size()-1;

        while(in>=0 && pos>=0)
        {
            while(in>=0 && addr.count(inorder[in]))
            {
                right=addr[inorder[in]];
                in--;
            }
            if(in<0) break;
            while(pos>=0 && addr.count(postorder[pos])) pos--;
            if(pos<0) break;

            TreeNode* temp=new TreeNode(postorder[pos]);
            addr[postorder[pos]]=temp;
            right->left=temp;
            pos--;
            right=temp;
            if(inorder[in]==temp->val) continue;

            while(1)
            {
                TreeNode* newNode=new TreeNode(postorder[pos]);
                addr[newNode->val]=newNode;
                right->right=newNode;
                right=right->right;
                if(postorder[pos]==inorder[in]) break;
                pos--;
            }
        }    
        return dummy->left;
    }
};
// @lc code=end

