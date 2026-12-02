/*
 * @lc app=leetcode id=74 lang=cpp
 *
 * [74] Search a 2D Matrix
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


// @lc code=start
class Solution {
    int getMinOrEqual(vector<vector<int>>& matrix, int &target)
    {
        int l=0,h=matrix.size()-1,m,ret=-1;
        while(l<=h)
        {
            m=l+(h-l)/2;
            if(matrix[m][0]<=target)
            {
                ret=m;
                l=m+1;
            }
            else h=m-1;
        }
        return ret;
    }

    bool getExact(vector<int>& mt, int &target)
    {
        int l=0,h=mt.size()-1,m,ret=-1;
        while(l<=h)
        {
            m=l+(h-l)/2;
            if(mt[m]==target) return true;
            else if(mt[m]<target) l=m+1; 
            else h=m-1;
        }
        return false;
    }

public:
    bool searchMatrix(vector<vector<int>>& matrix, int &target, int i=0, int j=0) 
    {
        int p=getMinOrEqual(matrix,target);
        if(p==-1) return false;
        return getExact(matrix[p],target);
    }
};
// @lc code=end

