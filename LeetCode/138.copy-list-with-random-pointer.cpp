/*
 * @lc app=leetcode id=138 lang=cpp
 *
 * [138] Copy List with Random Pointer
 */

// @lc code=start

// Definition for a Node.


#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};

class Solution {
public:
    Node* copyRandomList(Node* head) {
        map<Node*,Node*> mp;
        
        for(auto it=head;it!=nullptr;it=it->next)
        {
            Node *temp= new Node(it->val);
            mp[it]=temp;
        }
        mp[nullptr]=nullptr;

        for(auto it=head;it!=nullptr;it=it->next)
        {
            Node *cp=mp[it];
            cp->next=mp[it->next];
            cp->random=mp[it->random];
        }

        return mp[head];
    
    }
};
// @lc code=end

