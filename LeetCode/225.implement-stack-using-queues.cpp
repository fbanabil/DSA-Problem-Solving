/*
 * @lc app=leetcode id=225 lang=cpp
 *
 * [225] Implement Stack using Queues
 */

// @lc code=start
#include<bits/stdc++.h>
// #include "ListNode.h"
using namespace std;
class MyStack {
    queue<int> q1,q2;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        if(q2.empty())
        {
            q2.push(x);
            while(!q1.empty())
            {
                q2.push(q1.front());
                q1.pop();
            }
        }
        else
        {
            q1.push(x);
            while(!q2.empty())
            {
                q1.push(q2.front());
                q2.pop();
            }
        }
        
    }
    
    int pop() {
        if(!q1.empty())
        {
            int p=q1.front();
            q1.pop();
            return p;
        }
        else
        {
            int p=q2.front();
            q2.pop();
            return p;
        }
    }
    
    int top() {
        if(!q1.empty()) return q1.front();
        else return q2.front();
    }
    
    bool empty() {
        if(q1.empty() && q2.empty()) return true;
        return false;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */
// @lc code=end

