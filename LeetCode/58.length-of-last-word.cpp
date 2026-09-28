/*
 * @lc app=leetcode id=58 lang=cpp
 *
 * [58] Length of Last Word
 */

 #include<bits/stdc++.h>
 using namespace std;
 typedef long long ll;

// @lc code=start
class Solution {
public:
    int lengthOfLastWord(string s) {
        int n=s.length();
        int h=n-1,l=0,f=0;
        for(int i=n-1;i>=0;i--)
        {
            if(f==0)
            {
                if(s[i]!=' ')
                {
                    h=i;
                    f=1;
                }
            }

            if(f==1)
            {
                if(s[i]==' ')
                {
                    l=i+1;
                    break;
                }
            }
        }
        return h-l+1;
    }
};
// @lc code=end

