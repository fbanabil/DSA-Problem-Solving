/*
 * @lc app=leetcode id=25 lang=cpp
 *
 * [25] Reverse Nodes in k-Group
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
    void reverse(ListNode* start, ListNode* end, ListNode* GPrev=nullptr,int k=0)
    {
        if(start==nullptr || end==nullptr) return;
        ListNode* GNext=end->next, * lastNode=start, *node=start->next;
        k--;
        while(k--)
        {
            ListNode* temp=node,* nxt=node->next;
            temp->next=lastNode;
            lastNode=temp;
            node=nxt;
        }

        start->next=GNext;
        if(GPrev!=nullptr) GPrev->next=end; 
    }
    
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* start=head,* GLast=nullptr;
        int cnt=0;
        if(k==1) return head;

        ListNode* node=start;

        while(node!=nullptr)
        {
            cnt++;
            ListNode* nxt=node->next;
            if(cnt==k)
            {
                reverse(start,node,GLast,k);
                if(GLast==nullptr) head=node;
                GLast=start;
                start=nxt;
                cnt=0;
            }
            node=nxt;

        }
        return head;
    }
};
// @lc code=end

