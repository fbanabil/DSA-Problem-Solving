/*
 * @lc app=leetcode id=155 lang=cpp
 *
 * [155] Min Stack
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
 
// @lc code=start
class MinStack {
    stack<int> main, minSt;

public:
    MinStack() {
        
    }
    
    void push(int value) {
        main.push(value);
        if(!minSt.empty()) minSt.push(min(minSt.top(),value));
        else minSt.push(value);
    }
    
    void pop() {
        minSt.pop();
        main.pop();
    }
    
    int top() {
        return main.top();
    }
    
    int getMin() {
        return minSt.top();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
// @lc code=end

