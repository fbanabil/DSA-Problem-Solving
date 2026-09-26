#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=300005;
map<ll,vector<ll>> adj;
map<ll,ll> dppp;

ll f(ll p)
{
    if(adj[p].size()==0) 
    {
        dppp[p]=p;
        return p;
    }

    if(dppp[p]!=0) return dppp[p];

    ll q=p;

    for(auto i:adj[p])
    {
        q=max(q,f(p+i));
    }
    dppp[p]=q;
    return q;
}



void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll reqlength[n];

    for(ll i=0;i<n;i++)
    {
        reqlength[i]=a[i]+i;
    }

    for(ll i=1;i<n;i++)
    {
        adj[reqlength[i]].push_back(i);
    }


    ll ans=0;
    ans=f(n);

    cout<<ans<<"\n";

    for(ll i=0;i<n;i++) adj[reqlength[i]].clear();
    dppp.clear();
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}