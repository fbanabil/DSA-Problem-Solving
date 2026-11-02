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
    queue<Node*> present;
    void putChild(Node* x)
    {
        if(x->left!=nullptr) present.push(x->left);
        if(x->right!=nullptr) present.push(x->right);
    }

    void Con()
    {
        int n=present.size();
        Node* temp=nullptr;

        while(n--)
        {
            if(temp==nullptr)
            {
                temp=present.front();
                present.pop();
                putChild(temp);
                continue;
            }

            Node* x=present.front();
            present.pop();
            putChild(x);

            temp->next=x;
            temp=temp->next;
        }
        if(!present.empty()) Con();
    }

public:
    Node* connect(Node* root) {
        if(root==nullptr) return root;
        Node* ret=root;
        
        present.push(root);

        Con();

        return ret;
    }
};
// @lc code=end

