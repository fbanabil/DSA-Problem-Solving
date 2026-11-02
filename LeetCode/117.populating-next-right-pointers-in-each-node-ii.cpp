/*
 * @lc app=leetcode id=117 lang=cpp
 *
 * [117] Populating Next Right Pointers in Each Node II
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};

// @lc code=start
/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
    Node* findNext(Node* x)
    {
        if(x->left!=nullptr) return x->left;
        if(x->right!=nullptr) return x->right;
        if(x->next!=nullptr) return findNext(x->next);
        return nullptr;
    }

    void Con(Node* nd)
    {
        if(nd->left!=nullptr)
        {
            if(nd->right!=nullptr) nd->left->next=nd->right;
            else if(nd->next!=nullptr)
            {
                nd->left->next=findNext(nd->next);
            }
        }
        if(nd->right!=nullptr)
        {
            if(nd->next!=nullptr)
            {
                nd->right->next=findNext(nd->next);
            }
        }
        if(nd->right!=nullptr) Con(nd->right);
        if(nd->left!=nullptr) Con(nd->left);   
    }

public:
    Node* connect(Node* root) {
        if(root==nullptr) return root;
        Node* ret=root;
        Con(root);
        return ret;
    }
};
// @lc code=end

