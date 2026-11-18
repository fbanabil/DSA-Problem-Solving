/*
 * @lc app=leetcode id=211 lang=cpp
 *
 * [211] Design Add and Search Words Data Structure
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start

struct Node{
    char ch;
    bool isWord=false;
    vector<Node*> childs;
    Node(char x):ch(x),childs({}){}
};

class WordDictionary {
    Node* root;

    Node* isChild(Node* node, char ch)
    {
        for(auto i:node->childs) if(i->ch==ch) return i;
        return nullptr;
    }

    Node* newNode(char c)
    {
        Node* node=new Node(c);
        node->childs.reserve(26);

        return node;
    }
    
public:
    WordDictionary() {
        root=new Node('r');
    }
    
    void addWord(string word) {
        Node* it=root;
        for(int i=0;i<word.size();i++)
        {
            Node* child=isChild(it,word[i]);
            if(child==nullptr)
            {
                Node* temp=new Node(word[i]);
                it->childs.push_back(temp);
                it=temp;
            }
            else it=child;
            if(i==word.size()-1) it->isWord=true;
        }
    }
    
    bool search(string word) {
        Node* it=root;
        queue<Node*> q;
        q.push(it);

        for(int i=0;i<word.size();i++)
        {
            queue<Node*> q1;

            while(!q.empty())
            {
                Node* temp=q.front();
                q.pop();
                
                for(auto j: temp->childs)
                {
                    if(word[i]=='.') q1.push(j);
                    else if(word[i]==j->ch) q1.push(j); 
                }
            }
            if(q1.empty()) return false;
            q=q1;
        }
        while(!q.empty())
        {
            Node* temp=q.front();
            q.pop();
            if(temp->isWord) return true;
        }
        return false;
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
// @lc code=end

