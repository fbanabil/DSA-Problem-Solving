#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    map<ll,ll> m;
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        m[x]++;
    }
    for(auto i:m) ans+=(i.second/2);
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