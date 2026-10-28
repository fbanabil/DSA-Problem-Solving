/*
 * @lc app=leetcode id=146 lang=cpp
 *
 * [146] LRU Cache
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
// @lc code=start

struct lsNode {
    int key,val;
    lsNode *next,*prev;
    lsNode() : val(0),key(0), prev(nullptr), next(nullptr) {}
    lsNode(int x, int y) : key(x), val(y), prev(nullptr), next(nullptr) {}
};



class LRUCache {
    unordered_map<int,lsNode*> mp;
    lsNode* first= nullptr,*last=nullptr;
    int cap=0,cnt=0;

    void printList(lsNode* t)
    {
        lsNode* tt=t;
        while(tt!=nullptr)
        {
            cout<<tt->key<<" "<<tt->val<<"\n";
            tt=tt->next;
        }
    }

public:
    LRUCache(int capacity) {
        cap=capacity;
    }
    
    int get(int key) {
        if(!mp.count(key)) return -1;

        lsNode* temp=mp[key];
        if(temp==last) return last->val;

        if(temp==first)
        {
            lsNode* x=temp->next;
            x->prev=nullptr;

            temp->next=nullptr;
            temp->prev=last;
            last->next=temp;
            first=x;
            last=temp;
            mp[key]=last;
            return last->val;
        }

        temp->prev->next=temp->next;
        temp->next->prev=temp->prev;

        last->next=temp;
        temp->prev=last;
        temp->next=nullptr;
        last=temp;
        mp[key]=last;
        return last->val;
    }
    
    void put(int key, int value) {
        if(mp.count(key))
        {
            lsNode* temp=mp[key];
            temp->val=value;

            if(temp==last) return;
            else if(temp==first)
            {
                first=first->next;
                temp->next->prev=nullptr;
                temp->prev=last;
                last->next=temp;
                temp->next=nullptr;
                last=temp;
                mp[key]=last;
            }
            else
            {
                temp->prev->next=temp->next;
                temp->next->prev=temp->prev;
                temp->next=nullptr;

                temp->prev=last;
                last->next=temp;
                last=temp;
                mp[key]=last;
            }

        }
        else if(cnt==0)
        {
            first=new lsNode(key,value);
            last=first;
            mp[key]=first;
            cnt++;
        }
        else if(cnt<cap)
        {
            lsNode* neww = new lsNode(key,value);
            last->next=neww;
            neww->prev=last;
            last=neww;

            mp[key]=last;
            cnt++;
        }
        else
        {
            lsNode* neww = new lsNode(key,value);
            last->next=neww;
            neww->prev=last;
            last=neww;
            mp[key]=last;
            mp.erase(first->key);

            lsNode* toDel=first;

            first=first->next;
            first->prev=nullptr;

            delete toDel;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end

