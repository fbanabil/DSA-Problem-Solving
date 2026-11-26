/*
 * @lc app=leetcode id=148 lang=cpp
 *
 * [148] Sort List
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
    unordered_map<int,ListNode*> mp;

    int indexify(ListNode* head)
    {
        int cnt=-1;
        while(head!=nullptr)
        {
            mp[++cnt]=head;
            head=head->next;
        }
        return cnt;
    }    
    void Assign(ListNode* &lastHead, ListNode* &leftNode, ListNode* &rightNode,int &index, bool lf=false)
    {
        if(lf)
        {
            lastHead=leftNode;
            mp[index]=lastHead;
            leftNode=leftNode->next;
        }
        else
        {
            lastHead=rightNode;
            mp[index]=lastHead;
            rightNode=rightNode->next;
        }        
    }

    void mapIndex(int l,int h)
    {
        for(int i=l;i<=h;i++)
        {
            if(mp[i+1]) mp[i]->next=mp[i+1];
        }
    }
    
    void dev_conquer(int l, int h)
    {
        if(l==h) return;

        int mid=l+(h-l)/2;

        dev_conquer(l,mid);
        dev_conquer(mid+1,h);

        ListNode* last=(l-1>=0)?mp[l-1]:nullptr,* Later=(mp.count(h+1))?mp[h+1]:nullptr;

        int left=l,right=mid+1;
        ListNode* leftNode=mp[left],*rightNode=mp[right];
        mp[mid]->next=nullptr,mp[h]->next=nullptr;

        ListNode* lastHead=nullptr;
        
        for(int index=left;index<=h;index++)
        {
            if(lastHead==nullptr)
            {
                if(rightNode==nullptr || (leftNode->val<=rightNode->val)) 
                {
                    Assign(lastHead,leftNode,rightNode,index,true);
                }
                else  
                {
                    Assign(lastHead,leftNode,rightNode,index);
                }
                continue;
            }

            if(leftNode==nullptr)
            {
                Assign(lastHead,leftNode,rightNode,index);
            }
            else if(rightNode==nullptr)
            {
                Assign(lastHead,leftNode,rightNode,index,true);
            }
            else 
            {
                if(leftNode->val<=rightNode->val) Assign(lastHead,leftNode,rightNode,index,true);
                else Assign(lastHead,leftNode,rightNode,index);
            }

        }
        if(last!=nullptr) last->next=mp[l];
        mp[h]->next=Later;
        mapIndex(l,h);
    }

public:
    ListNode* sortList(ListNode* head) {
        if(head==nullptr) return head;
        ListNode* node=head;
        int mxIndex=indexify(node);
        dev_conquer(0,mxIndex);
        return mp[0];
    }
};
// @lc code=end

