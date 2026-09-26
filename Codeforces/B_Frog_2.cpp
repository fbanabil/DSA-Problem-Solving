#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> v,dp;

ll find(ll n,ll k)
{
    if(dp[n]!=-1) return dp[n];
    if(n==0) return 0;
    else
    {
        ll ans=find(n-1,k)+abs(v[n]-v[n-1]);
        ll p=n-k;
        if(p<0) p=0;
        for(ll i=p;i<n;i++)
        {
            ans=min(ans,find(i,k)+abs(v[n]-v[i]));
        }
        dp[n]=ans;
        return ans;
    }
}



int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n,k;
    cin>>n>>k;
    //vector<ll> v;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        v.push_back(x);
    }


    for(ll i=0;i<n;i++) dp.push_back(-1);
    cout<<find(n-1,k)<<"\n";
    
    return 0;
}