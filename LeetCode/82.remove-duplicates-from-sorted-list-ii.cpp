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
        ListNode* node=head,* lastNode=nullptr;
        unordered_map<int,int> mp;

        while(node!=nullptr)
        {
            mp[node->val]++;
            node=node->next;
        }

        node=head;

        while(node!=nullptr)
        {
            if(mp[node->val]>1)
            {
                if(lastNode==nullptr)
                {
                    ListNode* toDel=node;
                    node=node->next;
                    head=node;
                    delete toDel;
                }
                else
                {
                    ListNode* toDel=node;
                    lastNode->next=node->next;
                    node=node->next;
                    delete toDel;
                }
            }
            else
            {
                lastNode=node;
                node=node->next;
            }
        }
        return head;
    }
};
// @lc code=end

