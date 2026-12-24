/*
 * @lc app=leetcode id=299 lang=cpp
 *
 * [299] Bulls and Cows
 */
 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

// @lc code=start
class Solution {
    void findBulls(int* fr1,int* fr2,string& secret, string& guess, int& bulls)
    {
        for(int i=0;i<secret.size();i++)
        {
            if(secret[i]==guess[i])
            {
                bulls++;
                fr1[secret[i]-'0']--;
                fr2[secret[i]-'0']--;
            }
        }
    }
    void findCows(int* fr1, int* fr2,string& secret, string& guess, int& cows)
    {
        for(int i=0;i<secret.size();i++)
        {
            if(secret[i]!=guess[i])
            {
                if(fr1[secret[i]-'0']>0 && fr2[secret[i]-'0']>0)
                {
                    cows++;
                    fr1[secret[i]-'0']--;
                    fr2[secret[i]-'0']--;
                }
            }    
        }
    }
public:
    string getHint(string secret, string guess) {
        int cows=0,bulls=0;
        int fr1[26],fr2[26];
        memset(fr1,0,sizeof(fr1));
        memset(fr2,0,sizeof(fr2));
        for(auto i:secret) fr1[i-'0']++;
        for(auto i:guess) fr2[i-'0']++;
        findBulls(fr1,fr2,secret,guess,bulls);
        findCows(fr1,fr2,secret,guess,cows);
        return to_string(bulls)+"A"+to_string(cows)+"B";
    }
};
// @lc code=end

