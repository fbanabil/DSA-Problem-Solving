/*
 * @lc app=leetcode id=295 lang=cpp
 *
 * [295] Find Median from Data Stream
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class MedianFinder {
    priority_queue<int> lower;
    priority_queue<int,vector<int>,greater<int>> upper;
public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if (lower.empty() || num<=lower.top()) 
        {
            lower.push(num);
            if(lower.size()>upper.size()+1) 
            {
                upper.push(lower.top());
                lower.pop();
            }
        } 
        else 
        {
            upper.push(num);
            if(upper.size()>lower.size()) 
            {
                lower.push(upper.top());
                upper.pop();
            }
        }
    }
    
    double findMedian() {
        if(lower.size()!=upper.size()) return lower.top();
        return double(lower.top()+upper.top())/2;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
// @lc code=end

