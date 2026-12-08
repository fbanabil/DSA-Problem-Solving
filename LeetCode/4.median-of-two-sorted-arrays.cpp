/*
- @lc app=leetcode id=4 lang=cpp
 *
- [4] Median of Two Sorted Arrays
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    double med(vector<int>& nums1, vector<int>& nums2,int& needToFindIndex)
    {
        int n1=nums1.size(),n2=nums2.size();
        int n=n1+n2;
        if(n%2)
        {
            if(needToFindIndex<n1) return nums1[needToFindIndex];
            else return nums2[needToFindIndex-n1];
        } 
        else
        {
            double ret=0;
            if(needToFindIndex<n1) ret=(nums1[needToFindIndex]+(needToFindIndex+1<n1?nums1[needToFindIndex+1]:nums2[0]))/2.0;
            else ret=(nums2[needToFindIndex-n1]+nums2[needToFindIndex-n1+1])/2.0;
            return ret;
        }
    }

    pair<pair<int,int>,pair<int,int>> Range(vector<int>& nums, int &val)
    {
        int l=0,h=(int)nums.size()-1,m,r1=-1,r2=-1,cll=-1,clr=-1;
        while(l<=h)
        {
            m=l+(h-l)/2;
            if(nums[m]==val) 
            {
                r1=m;
                h=m-1;
            }
            else if(nums[m]<val) 
            {
                cll=m;
                l=m+1;
            }
            else h=m-1;
        }
        l=0,h=(int)nums.size()-1;
        while(l<=h)
        {
            m=l+(h-l)/2;
            if(nums[m]==val) 
            {
                r2=m;
                l=m+1;
            }
            else if(nums[m]<val) l=m+1;
            else 
            {
                clr=m;
                h=m-1;
            }
        }
        return {{r1,r2},{cll,clr}};
    }

    int median(vector<int>& nums1, vector<int>& nums2, int& needToFindIndex)
    {
        int n1=nums1.size(),n2=nums2.size(),l=0,h=n2-1,m;
        while(l<=h)
        {
            m=l+(h-l)/2;
            pair<pair<int,int>,pair<int,int>> p=Range(nums1,nums2[m]);
            pair<pair<int,int>,pair<int,int>> q=Range(nums2,nums2[m]);
            pair<int,int> range;
            if(p.first.first!=-1)
            {
                int ppp=p.first.first+q.first.first;
                range={ppp,ppp+(p.first.second-p.first.first+1)+(q.first.second-q.first.first+1)-1};
            }
            else
            {
                int ppp=p.second.first+1+q.first.first;
                range={ppp,ppp+(q.first.second-q.first.first+1)-1};
            }
            if(needToFindIndex>=range.first && needToFindIndex<=range.second) return nums2[m];
            else if(needToFindIndex<range.first) h=m-1;
            else l=m+1;
        }
        return 10000000;
    }

public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n1=nums1.size(),n2=nums2.size();
        int n=n1+n2;
        int needToFindIndex=(n-1)/2;

        if(n1==0) return (n%2)?nums2[needToFindIndex]:(double(nums2[needToFindIndex]+nums2[needToFindIndex+1]))/2;
        if(n2==0) return (n%2)?nums1[needToFindIndex]:double((nums1[needToFindIndex]+nums1[needToFindIndex+1]))/2;
        if(n==2) return double(nums1[0]+nums2[0])/2;

        if(nums1[n1-1]<=nums2[0])
        {
            return med(nums1,nums2,needToFindIndex);
        }
        if(nums2[n2-1]<=nums1[0])
        {
            return med(nums2,nums1,needToFindIndex);
        }

        int ans=median(nums1,nums2,needToFindIndex);
        if(ans==10000000) ans=median(nums2,nums1,needToFindIndex);

        if(n%2) return ans;
        needToFindIndex++;
        int sna=median(nums1,nums2,needToFindIndex);
        if(sna==10000000) sna=median(nums2,nums1,needToFindIndex);

        return double(ans+sna)/2;
    }
};
// @lc code=end