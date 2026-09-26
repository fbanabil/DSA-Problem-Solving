#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    map<ll,ll> m;
    ll a[n];
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        m[a[i]]++;
    }
    ll mx=-10000000000;
    for(auto i:m)
    {
        mx=max(mx,i.second);
    }
    cout<<n-mx<<'\n';
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}