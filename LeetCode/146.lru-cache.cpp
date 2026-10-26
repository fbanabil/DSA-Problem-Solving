/*
 * @lc app=leetcode id=146 lang=cpp
 *
 * [146] LRU Cache
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


// @lc code=start
class LRUCache {
    unordered_map<int,int> usedCnt, pairs;
    int prCnt=0;
    int cap=0;
public:
    LRUCache(int capacity) {
        cap=capacity;
    }
    
    int get(int key) {
        if(usedCnt.count(key))
        {
            if(prCnt-usedCnt[key]<=cap) return pairs[key];
            else return -1;
        }
        else return -1;
    }
    
    void put(int key, int value) {
        pairs[key]=value;
        prCnt++;
        usedCnt[key]=prCnt;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
// @lc code=end

