/*
 * @lc app=leetcode id=92 lang=cpp
 *
 * [92] Reverse Linked List II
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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(left==right) return head;
        ListNode* parentLeftNode,* LeftNode,* RightNode,* childRightNode,* lastNode=nullptr;
        if(left==1) parentLeftNode=nullptr;
        childRightNode=nullptr;
        int cnt=0;
        ListNode* temp=head;

        while(temp!=nullptr)
        {
            cnt++;
            ListNode *next=temp->next;
            if(cnt==left-1) parentLeftNode=temp;
            else if(cnt==left) LeftNode=temp;
            else if(cnt==right) RightNode=temp;
            else if(cnt==right+1) childRightNode=temp;
            if(cnt>left && cnt<=right)
            {
                if(lastNode!=nullptr)
                {
                    temp->next=lastNode;
                }
            }

            lastNode=temp;
            temp=next;
        }

        if(parentLeftNode==nullptr)
        {
            head=RightNode;
            LeftNode->next=childRightNode;
            return head;
        }
        else
        {
            parentLeftNode->next=RightNode;
            LeftNode->next=childRightNode;
            return head;
        }
    }
};
// @lc code=end

