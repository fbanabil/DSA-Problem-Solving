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
#include<bits/stdc++.h>
#include "ListNode.h"
using namespace std;
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode *prev=nullptr,*st=head;
        for(auto it=head;it;)
        {
            ListNode *next=it->next;
            it->next=prev;
            prev=it;
            head=it;
            st=it;
            if(next==nullptr) break;   
            it=next;
        }
        return st;
    }
};