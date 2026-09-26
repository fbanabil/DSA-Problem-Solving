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

#include<bits/stdc++.h>
#include "TreeNode.h"
using namespace std;
class Solution {

    int atMx=0;

    int mx(TreeNode * pr)
    {
        int p=0,q=0;
        if(pr && !pr->left && !pr->right) return 1;
        if(pr && pr->left) p=mx(pr->left);
        if(pr && pr->right) q=mx(pr->right);
        if(p+q>atMx) atMx=p+q;
        return 1+max(p,q);
    }

public:
    int diameterOfBinaryTree(TreeNode* root) {
        mx(root);
        return atMx;
    }
};