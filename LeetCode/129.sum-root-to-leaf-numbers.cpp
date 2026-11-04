/*
 * @lc app=leetcode id=129 lang=cpp
 *
 * [129] Sum Root to Leaf Numbers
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
    int ans=0;

    const vector<char> chars={'0','1','2','3','4','5','6','7','8','9'};

    inline void add(string &s)
    {
        ans+=stoi(s);
    }

    inline char toChar(int &p)
    {
        return chars[p];
    }

    void getSum(TreeNode* rt, string &s)
    {
        if(rt==nullptr) return;

        s.push_back(toChar(rt->val));

        if(rt->left!=nullptr) getSum(rt->left,s);
        if(rt->right!=nullptr) getSum(rt->right,s);
        if(rt->left==nullptr && rt->right==nullptr) add(s);
        s.pop_back();
    }
    
public:
    int sumNumbers(TreeNode* root) {
        string s="";
        getSum(root,s);
        return ans;
    }
};
// @lc code=end

