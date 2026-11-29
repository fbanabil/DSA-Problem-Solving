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
public:
    ListNode* sortList(ListNode* head) {
        if(head==nullptr) return head;
        if(head->next==nullptr) return head;

        ListNode* start=head, *half=head, *full=head->next;
        while(full->next!=nullptr && full->next->next!=nullptr)
        {
            half=half->next;
            full=full->next->next;
        }

        ListNode* nextStart=half->next;
        half->next=nullptr;

        ListNode* left=sortList(start);
        ListNode* right=sortList(nextStart);

        if(right==nullptr) return start;
        else if(left==nullptr) return nextStart;
        else
        {
            ListNode* newStart;

            if(left->val<=right->val)
            {
                newStart=left;
                left=left->next;
            }
            else
            {
                newStart=right;
                right=right->next;
            }
            ListNode* tail=newStart;
            while(left!=nullptr && right!=nullptr)
            {
                if(left->val<=right->val)
                {
                    tail->next=left;
                    tail=tail->next;
                    left=left->next;
                }
                else
                {
                    tail->next=right;
                    tail=tail->next;
                    right=right->next;
                }
            }
            while(left!=nullptr)
            {
                tail->next=left;
                left=left->next;
                tail=tail->next;
            }
            while(right!=nullptr)
            {
                tail->next=right;
                right=right->next;
                tail=tail->next;
            }

            return newStart;
        }
    }
};
// @lc code=end

