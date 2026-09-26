#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

string s1,s2;


bool fu(ll f,ll n,vector<vector<ll>> &dp)
{
    if(dp[f][n]!=-1) 
    {
        if(dp[f][n]==1) return true;
        else return false;
    }
    if(f==0)
    {
        if(n==0) 
        {
            dp[0][n]=1;
            return true;
        }
        else if(n==1) 
        {
            dp[0][n]=2;
            return false;
        }
        else if(s1[n-1]=='>') 
        {
            bool k=(fu(0,n-2,dp) || fu(1,n-1,dp));

            if(k) dp[0][n]=1;
            else dp[0][n]=2;

            return k;
        }
        else return false;
    }
    else if(f==1)
    {   
        if(n==0) 
        {
            dp[1][n]=2;
            return false;
        }
        if(n==1)
        {
            if(s2[0]=='>') 
            {
                dp[1][n]=1;
                return true;
            }
            else 
            {
                dp[1][n]=2;
                return false;
            }
        }

        if(s2[n-1]=='>') 
        {
            bool k= (fu(0,n-1,dp) || fu(1,n-2,dp));
            if(k) dp[1][n]=1;
            else dp[1][n]=2;
            return k;
        }
        dp[1][n]=2;
        return false;
    }
}


void solve()
{
    ll n;
    cin>>n;
    cin>>s1>>s2;
    
    vector<vector<ll>> dp;
    for(ll i=0;i<2;i++)
    {
        vector<ll> v;
        for(ll j=0;j<n;j++)v.push_back(-1);
        dp.push_back(v);
    }
    if(fu(1,n-1,dp)) cout<<"YES\n";
    else cout<<"NO\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}