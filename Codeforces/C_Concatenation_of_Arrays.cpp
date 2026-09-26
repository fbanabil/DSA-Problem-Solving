#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool cop(pair<ll,ll> a,pair<ll,ll> b)
{
    if(abs(a.first-a.second)<abs(b.first-b.second)) return true;
    return false;
}


void solve()
{
    ll n;
    cin>>n;
    map<ll,vector<pair<ll,ll>>> m;
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        m[abs(x+y)].push_back({x,y});
    }

    for(auto i:m)
    {
        sort(i.second.begin(),i.second.end(),cop);
    }

    for(auto i:m)
    {
        for(auto j:i.second) cout<<j.first<<" "<<j.second<<" ";
    }
    cout<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}