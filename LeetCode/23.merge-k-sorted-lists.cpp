/*
 * @lc app=leetcode id=23 lang=cpp
 *
 * [23] Merge k Sorted Lists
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
    struct compare
    {
        bool operator()(ListNode* a, ListNode* b)
        {
            return a->val > b->val;
        }
    };

    priority_queue<ListNode*,vector<ListNode*>,compare> queue;

public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        ListNode* ansHead=nullptr,* ans=nullptr;
        if(lists.size()==0) return ans;

        for(int i=0;i<lists.size();i++)
        {
            if(lists[i]!=nullptr)
            {
                queue.push(lists[i]);
            }
        }

        while(!queue.empty())
        {
            ListNode* pr=queue.top();
            queue.pop();
            if(ans==nullptr)
            {
                ans=pr;
                ansHead=ans;
            }
            else 
            {
                ans->next=pr;
                ans=ans->next;
            }
            if(pr->next!=nullptr) queue.push(pr->next);
        }
        return ansHead;
    }
};
// @lc code=end

