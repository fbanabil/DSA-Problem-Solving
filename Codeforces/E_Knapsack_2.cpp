#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<pair<ll,ll>> v;
const ll p=100000000000;



int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n,k,q=0;
    cin>>n>>k;
    v.push_back({0,0});
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        v.push_back({x,y});
        q+=y;
    }    
    vector<vector<ll>> dp,min1;    
    for(ll i=0;i<=n;i++)
    {
        vector<ll> v1,v2;
        for(ll j=0;j<=q;j++) v1.push_back(p),v2.push_back(0);
        dp.push_back(v2);
        min1.push_back(v1);
    }    

    dp[0][0]=1;
    //cout<<v.size()<<"\n";
    for(ll i=1;i<n+1;i++)
    {
        for(ll j=0;j<=q;j++)
        {
            if(dp[i-1][j]==1) dp[i][j]=1,min1[i][j]=min(min1[i][j],min1[i-1][j]);
            if(j==v[i].second) dp[i][j]=1,min1[i][j]=min(min1[i][j],v[i].first);
            if(j-v[i].second>=0)if(dp[i-1][j-v[i].second]==1) dp[i][j]=1,min1[i][j]=min(min1[i][j],min1[i-1][j-v[i].second]+v[i].first);

        }
    }
    ll ans=0;
    for(ll i=0;i<min1.size();i++)
    {
        for(ll j=0;j<min1[i].size();j++) 
        {
            if(min1[i][j]!=p)
            {
                if(min1[i][j]<=k) ans=max(ans,j); 
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}