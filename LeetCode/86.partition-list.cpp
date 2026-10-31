/*
 * @lc app=leetcode id=86 lang=cpp
 *
 * [86] Partition List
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
    ListNode* cuts(ListNode* head, int x)
    {
        ListNode* t=head;
        while(t!=nullptr && t->next!=nullptr)
        {
            if(t->next->val>=x) return t;
            t=t->next;
        }
        return nullptr;
    }
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* R=new ListNode(-101);
        R->next=head;
        head=R;

        ListNode* cut=cuts(head,x);

        if(cut==nullptr) 
        {
            ListNode* toDel=head;
            head=head->next;
            delete toDel;
            return head;
        }

        ListNode* it=cut->next;

        while(it!=nullptr && it->next!=nullptr)
        {
            if(it->next->val<x)
            {
                ListNode* temp=it->next;
                it->next=temp->next;
                temp->next=cut->next;
                cut->next=temp;
                cut=temp;
            }
            else it=it->next;
        }
        ListNode* toDel=head;
        head=head->next;
        delete toDel;
        return head;
    }
};
// @lc code=end

