/*
 * @lc app=leetcode id=133 lang=cpp
 *
 * [133] Clone Graph
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
// @lc code=start
/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
    unordered_map<int,bool> vis;

    void createNeighbour(Node* node, Node* x, unordered_map<int,Node*> &mp)
    {
        vector<Node*> ng;
        for(auto i:node->neighbors)
        {
            if(!mp[i->val])
            {
                Node* temp= new Node(i->val);
                mp[i->val]=temp;
            }
            ng.push_back(mp[i->val]);
        }
        x->neighbors=ng;
    }

    void trav(Node* nd, unordered_map<int,Node*> &mp)
    {
        queue<Node*> q;
        q.push(nd);
        vis[nd->val]=true;
        while(!q.empty())
        {
            Node* x=q.front();
            q.pop();
            if(!mp[x->val])
            {
                Node* node=new Node(x->val);
                createNeighbour(x,node,mp);
                mp[x->val]=node;
            }
            else
            {
                createNeighbour(x,mp[x->val],mp);
            }

            for(auto i:x->neighbors)
            {
                if(!vis[i->val]) 
                {
                    vis[i->val]=true;
                    q.push(i);
                }
            }
        }
    }

public:
    Node* cloneGraph(Node* node) {
        if(node==nullptr) return node;
        unordered_map<int,Node*> mp;
        trav(node,mp);
        return mp[node->val];
    }
};
// @lc code=end

