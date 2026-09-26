/*
 * @lc app=leetcode id=703 lang=cpp
 *
 * [703] Kth Largest Element in a Stream
 */

// @lc code=start
#include<bits/stdc++.h>
using namespace std;


class KthLargest {
private:
    struct BSTNode
    {
        int val;
        int cnt=0;
        BSTNode *right,*left;
        BSTNode(int x)
        {
            val=x;
            cnt=1;
            left=NULL;
            right=NULL;
        }
    };

    priority_queue<int, vector<int>, greater<int>> q1;
    int k;
    KthLargest::BSTNode *root=NULL;
    
    
    BSTNode* insert(BSTNode *rt,int val)
    {
        if(rt==NULL)
        {
            return new BSTNode(val);
        }

        if(val<rt->val) rt->left=insert(rt->left,val);
        else rt->right=insert(rt->right,val);

        rt->cnt++;

        return rt;
    }

    int search(BSTNode *rt,int k)
    {
        if(rt==NULL) return 0;
        int inRight=0;
        if(rt->right!=NULL) inRight=rt->right->cnt;
        int itsPos=inRight+1;

        if(itsPos==k) return rt->val;

        if(itsPos>k)
            return search(rt->right,k);
        
        k=k-itsPos;
        return search(rt->left,k);
    }


public:

    KthLargest(int k, vector<int>& nums) {
        this->k=k;
        for(int i=0;i<nums.size();i++)
        {
            if(i==0) this->root = this->insert(root,nums[i]);
            else this->insert(root,nums[i]);
        }
    }
    
    int add(int val) {
        if(root==NULL) root= this->insert(this->root,val);
        else this->insert(this->root,val);
        return this->search(this->root,this->k);
    }
};



/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */
// @lc code=end

