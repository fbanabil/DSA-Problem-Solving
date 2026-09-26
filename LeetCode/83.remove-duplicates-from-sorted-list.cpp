/*
 * @lc app=leetcode id=83 lang=cpp
 *
 * [83] Remove Duplicates from Sorted List
 */

// @lc code=start




#include<bits/stdc++.h>
#include "ListNode.h"
using namespace std;

class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        for(auto it=head;it && it->next;)
        {
            if(it->val==it->next->val)
            {
                it->next=it->next->next;
            }
            else it=it->next;
        }
        return head;
    }
};
// @lc code=end

