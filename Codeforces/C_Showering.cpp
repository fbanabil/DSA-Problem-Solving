#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    vector<ll> v;
    v.push_back(0);
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        v.push_back(x);
        v.push_back(y);
    }
    v.push_back(k);
    ll mx=0;

    for(ll i=1;i<v.size();i++)
    {
        mx=max(mx,v[i]-v[i-1]);
        i++;
    }
    //mx=max(mx,k-v[v.size()-1]);
    if(mx>=m) cout<<"YES\n";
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