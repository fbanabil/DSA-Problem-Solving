#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> v,dp;

ll find(ll n)
{
    if(dp[n]!=-1) return dp[n];
    if(n==0) return 0;
    else
    {
        ll ans=find(n-1)+abs(v[n]-v[n-1]);
        if(n>=2) ans=min(ans,find(n-2)+abs(v[n]-v[n-2]));
        dp[n]=ans;
        return ans;
    }
}



int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n;
    cin>>n;
    //vector<ll> v;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        v.push_back(x);
    }
    //Method 1
    //vector<ll> dp(n,10000000000);

    // dp[0]=0;
    // if(n==2)
    // {
    //     cout<<abs(v[1]-v[0])<<"\n";
    // }
    // else
    // {
    //     dp[1]=abs(v[1]-v[0]);
    //     for(ll i=2;i<n;i++)
    //     {
    //         ll x=dp[i-2]+abs(v[i]-v[i-2]);
    //         ll y=dp[i-1]+abs(v[i]-v[i-1]);
    //         dp[i]=min(x,y);
    //     }
    //     // for(auto i:dp) cout<<i<<" ";
    //     // cout<<'\n';
    //     cout<<dp[n-1]<<"\n";
    // }



    //method 2

    for(ll i=0;i<n;i++) dp.push_back(-1);
    //dp[0]=0;
    cout<<find(n-1)<<"\n";
    
    return 0;
}