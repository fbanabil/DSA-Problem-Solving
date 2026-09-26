#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++) cin>>a[i],m[a[i]]++;
    ll ans=0;
    for(auto i:m)
    {
        if(i.second>=i.first) ans+=(i.second-i.first);
        else ans+=i.second;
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