/*
 * @lc app=leetcode id=141 lang=cpp
 *
 * [141] Linked List Cycle
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
#include<bits/stdc++.h>
#include "ListNode.h"
using namespace std;

class Solution {
public:
    bool hasCycle(ListNode *head) {
        set<ListNode*> s;
        while(head != nullptr)
        {
            if(s.count(head)) return true;
            if(head->next == nullptr) return false;
            s.insert(head);
            head=head->next;
        }
        return false;

    }
};
// @lc code=end

