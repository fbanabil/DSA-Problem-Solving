#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll sum[1000005];
ll vis[1000005];
vector<ll> tree[1000005];

void update(ll node)
{
    for(ll i=0;i<tree[node].size();i++)
    {
        
    }
}





int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll n,k;
    cin>>n>>k;

    for(ll i=0;i<=n;i++) vis[i]=0,sum[i]=0;

    

    for(ll i=2;i<=n;i++)
    {
        ll x;
        cin>>x;
        tree[i].push_back(x);
    }

    for(ll i=1;i<=n;i++) cin>>sum[i];


    
    return 0;
}