/*
 * @lc app=leetcode id=61 lang=cpp
 *
 * [61] Rotate List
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
    int length=0;
    int totCnt(ListNode* head)
    {
        ListNode* temp=head;
        int cnt=0;
        while(temp!=nullptr) 
        {
            cnt++;
            temp=temp->next;
        }
        return cnt;
    }

    vector<ListNode*> trio(ListNode* head, int cut)
    {
        vector<ListNode*> ret(3,nullptr);
        int cnt=0;
        ListNode* node=head;

        while(node!=nullptr)
        {
            cnt++;
            if(cnt==cut)
            {
                ret[0]=node;
                if(node->next!=nullptr) ret[1]=node->next;
            }
            if(cnt==length) ret[2]=node;           
            node=node->next;
        }
        
        return ret;
    }

public:
    ListNode* rotateRight(ListNode* head, int k) {
        length=totCnt(head);

        if(length==1 || length==0) return head;

        int cutPoint=k%length;

        if(cutPoint==0) return head;

        int fromFirst=length-cutPoint;
        vector<ListNode*> Points(3,nullptr);
        Points=trio(head,fromFirst);

        Points[2]->next=head;
        head=Points[1];
        Points[0]->next=nullptr;
        return head;
    }
};
// @lc code=end

