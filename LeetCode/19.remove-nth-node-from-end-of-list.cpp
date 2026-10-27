/*
 * @lc app=leetcode id=19 lang=cpp
 *
 * [19] Remove Nth Node From End of List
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
    void countNode(ListNode* head)
    {
        ListNode* fst=head;
        while(fst!=nullptr)
        {
            length++;
            fst=fst->next;
        }
    }
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        countNode(head);

        int removeCnt=length-n+1;

        ListNode* fs=head,* lastNode=nullptr;
        while(fs!=nullptr)
        {
            removeCnt--;
            if(removeCnt==0)
            {
                if(lastNode==nullptr)
                {
                    head=fs->next;
                    return head;
                }
                else
                {
                    lastNode->next=fs->next;
                    return head;
                }

            }
            lastNode=fs;
            fs=fs->next;
        }
        return head;
    }
};
// @lc code=end

