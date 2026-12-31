/*
 * @lc app=leetcode id=24 lang=cpp
 *
 * [24] Swap Nodes in Pairs
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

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
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
    ListNode* swap(ListNode* &fn, ListNode* &ln, ListNode* &par)
    {
        ListNode* tmp=ln->next;
        ln->next=fn;
        fn->next=tmp;
        if(par!=nullptr) par->next=ln;   
        par=fn;
        return par;
    }
public:
    ListNode* swapPairs(ListNode* head) {
        if(head==nullptr || head->next==nullptr) return head;
        
        ListNode* fn=head,*ln=head->next,* par=nullptr;
        head=ln;
        while(fn!=nullptr && ln!=nullptr)
        {
            ListNode* nextFn=ln->next,*nextLn=nullptr;
            if(nextFn!=nullptr) nextLn=nextFn->next;
            par=swap(fn,ln,par);
            fn=nextFn;
            ln=nextLn;
        }

        return head;
    }
};
// @lc code=end

