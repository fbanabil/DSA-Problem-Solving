/*
 * @lc app=leetcode id=208 lang=cpp
 *
 * [208] Implement Trie (Prefix Tree)
 */

 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


// @lc code=start

struct Node{
    char ch;
    bool isWord=false;
    set<Node*> childs;
    Node(char x):ch(x),childs({}){}
};

class Trie {  
    Node* root;

    Node* isChild(Node* node, char ch)
    {
        for(auto i:node->childs) if(i->ch==ch) return i;
        return nullptr;
    }

public:
    Trie() {
        root=new Node(-1);
    }
    
    void insert(string word) {
        Node* it=root;
        for(int i=0;i<word.size();i++)
        {
            Node* child=isChild(it,word[i]);
            if(child==nullptr)
            {
                Node* temp=new Node(word[i]);
                it->childs.insert(temp);
                it=temp;
            }
            else it=child;
            if(i==word.size()-1) it->isWord=true;
        }
    }
    
    bool search(string word) {
        Node* it=root;
        for(int i=0;i<word.size();i++)
        {
            Node* child=isChild(it,word[i]);
            if(child==nullptr) return false;
            it=child;
        }
        if(it->isWord) return true;
        return false;
    }
    
    bool startsWith(string prefix) {
        Node* it=root;
        for(int i=0;i<prefix.size();i++)
        {
            Node* child=isChild(it,prefix[i]);
            if(child==nullptr) return false;
            it=child;
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
// @lc code=end

