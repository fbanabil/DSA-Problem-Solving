/*
 * @lc app=leetcode id=21 lang=cpp
 *
 * [21] Merge Two Sorted Lists
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 */
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode *res= new ListNode() , *start=res;
        if(list1 == nullptr && list2==nullptr) return nullptr;
        while(1)
        {
            if(list1 == nullptr && list2==nullptr) break;
            
            if(list1==nullptr)
            {
                ListNode *x=new ListNode();
                res->val=list2->val;
                if(list2->next==nullptr) return start;
                res->next=x;
                list2=list2->next;
            }

            else if(list2==nullptr)
            {
                ListNode *x=new ListNode();
                res->val=list1->val;
                if(list1->next==nullptr) return start;
                res->next=x;
                list1=list1->next;
            }

            else if(list1->val <= list2->val)
            {
                ListNode *x=new ListNode();
                res->val=list1->val;;
                res->next=x;
                list1=list1->next;
            }
            else
            {
                ListNode *x=new ListNode();
                res->val=list2->val;
                res->next=x;
                list2=list2->next;
            }                
            res=res->next;
        }
        return start;
        
    }
    
};


// @lc code=end

