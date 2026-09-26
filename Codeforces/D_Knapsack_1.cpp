#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<pair<ll,ll>> v;
ll dp[100][100000];

ll knapsack(ll index,ll weight,ll W)
{
    if(index>=v.size()) return 0;
    if(dp[index][weight]!=-1) return dp[index][weight];
    ll ans=knapsack(index+1,weight,W);
    if(weight+v[index].first<=W) ans=max(ans,v[index].second+knapsack(index+1,weight+v[index].first,W));
    dp[index][weight]=ans;
    return ans;
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll n,k;
    cin>>n>>k;
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<k;j++) dp[i][j]=-1;
    }
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;

        v.push_back({x,y});
    }
    //for(auto i:v) cout<<i.first<<" "<<i.second<<"\n";
    cout<<knapsack(0,0,k);
    
    return 0;
}