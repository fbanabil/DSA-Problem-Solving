/*
 * @lc app=leetcode id=149 lang=cpp
 *
 * [149] Max Points on a Line
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    double C(int &x, int &y, double m)
    {
        return double(y)-m*double(x);
    }

    string makeKey(double &m, double c) 
    {
        ostringstream oss;
        if(m==INFINITY || m==-INFINITY)
        {                    
            oss<<fixed<<setprecision(9)<<"inf"<<"_"<<c;
            return oss.str();
        }

        if(abs(m)<1e-11) m=0.0;
        if(abs(c)<1e-11) c=0.0;
        oss<<fixed<<setprecision(9)<<m<<"_"<<c;
        return oss.str();
    }

public:
    int maxPoints(vector<vector<int>>& points) {
        int n=points.size(),ans=2;
        if(n<=2) return n;
        for(int i=0;i<n;i++)
        {
            unordered_map<string,int> cnt;
            for (int j=i+1;j<n;j++)
            {
                int dx=points[i][0]-points[j][0];
                int dy=points[i][1]-points[j][1];

                double m=double(dy)/double(dx);
                string key=(m==INFINITY || m==-INFINITY)?makeKey(m,points[i][0]):makeKey(m,C(points[i][0],points[i][1],m));
                cnt[key]++;
                ans=max(ans,cnt[key]+1);
            }
        }
        return ans;
    }
};
// @lc code=end

