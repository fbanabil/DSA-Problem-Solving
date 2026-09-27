/*
 * @lc app=leetcode id=135 lang=cpp
 *
 * [135] Candy
 */

 #include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;


// @lc code=start
class Solution {
    int Assign(vector<int>& ratings,vector<int>& assigned, int pos)
    {
        bool l=true,r=true;
        if(pos-1>=0 && ratings[pos-1]<ratings[pos]) l=false;
        if(pos+1<ratings.size() && ratings[pos+1]<ratings[pos]) r=false;
        if(l && r) 
        {
            assigned[pos]=1;
            return 1;
        }
            
        int t=0;
        if(pos-1>=0)
        {
            if(assigned[pos-1]!=-1)
            {
                if(ratings[pos]>ratings[pos-1]) t=max(t,assigned[pos-1]+1);
                else t = max(t,1);
            }
        }
        if(pos+1<ratings.size())
        {
            if(ratings[pos]<=ratings[pos+1]) t=max(1,t);
            else t=max(t,Assign(ratings,assigned,pos+1)+1);
        }
        assigned[pos]=max(assigned[pos],t);
        return assigned[pos];
    }


public:
    int candy(vector<int>& ratings) {
        vector<int> assigned(ratings.size()+1,-1);
        int n=ratings.size();

        for(int i=0;i<n;i++) if(assigned[i]==-1) Assign(ratings,assigned,i);

        int sum=0;
        for(int i=0;i<n;i++) sum+=assigned[i];
        return sum;
    }
};
// @lc code=end

