#include<bits/stdc++.h>
using namespace std;
typedef int ll;


void solve()
{
    ll n;
    cin>>n;
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        m[x]++;
    }

    ll q=2147483647;
    ll ans=0;
    map<ll,ll> vis;
    for(auto i:m)
    {
        ll p=q^i.first;
        if(vis[p]==1 || vis[i.first]==1) continue;
        if(m[p]!=0) ans+=max(i.second,m[p]);
        else ans+=i.second;
        vis[p]=1;
        vis[i.first]=1;
    }

    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}