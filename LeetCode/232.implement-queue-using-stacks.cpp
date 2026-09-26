/*
 * @lc app=leetcode id=232 lang=cpp
 *
 * [232] Implement Queue using Stacks
 */

// @lc code=start
#include<bits/stdc++.h>
// #include "ListNode.h"
using namespace std;
class MyQueue {
    stack<int> q;
public:
    MyQueue() {
        
    }
    
    void push(int x) {
        stack<int> temp;
        while(!q.empty())
        {
            temp.push(q.top());
            q.pop();
        }
        q.push(x);
        while(!temp.empty())
        {
            q.push(temp.top());
            temp.pop();
        }

    }
    
    int pop() {
        int p=q.top();
        q.pop();
        return p;
    }
    
    int peek() {
        return q.top();
    }
    
    bool empty() {
        return q.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
// @lc code=end

