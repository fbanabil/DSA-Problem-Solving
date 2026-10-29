/*
 * @lc app=leetcode id=82 lang=cpp
 *
 * [82] Remove Duplicates from Sorted List II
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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* node=head,* lastnode=nullptr;
        node=head;

        while(node!=nullptr)
        {
            if(node->next!=nullptr && node->val==node->next->val) 
            {
                while(node->next!=nullptr && node->val==node->next->val)
                {
                    ListNode* toDel=node->next;
                    node->next=node->next->next;
                    delete toDel;
                }

                ListNode* toDel=node;
                
                if(lastnode!=nullptr)
                {
                    lastnode->next=node->next;
                    node=lastnode->next;
                    delete toDel;
                }
                else
                {
                    head=node->next;
                    lastnode=nullptr;
                    node=head;
                    delete toDel;
                }
            }
            else 
            {
                lastnode=node;
                node=node->next;
            }
        }
        return head;
    }
};
// @lc code=end

