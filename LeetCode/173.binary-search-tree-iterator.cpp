/*
 * @lc app=leetcode id=173 lang=cpp
 *
 * [173] Binary Search Tree Iterator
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

class BSTIterator {
    vector<int> v;
    int pointer=-1;
    void InOrder(TreeNode* rt)
    {
        if(rt==nullptr) return;
        if(rt->left!=nullptr) InOrder(rt->left);
        v.push_back(rt->val);
        if(rt->right!=nullptr) InOrder(rt->right);
    }


public:
    BSTIterator(TreeNode* root) {
        InOrder(root);
    }
    
    int next() {
        return v[++pointer];
    }
    
    bool hasNext() {
        int n=v.size()-1;
        if(pointer<n) return true;
        return false;
    }
};

/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */
// @lc code=end

