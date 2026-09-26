#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

    for(ll i=0;i<n;i++) m[a[i]]=b[i];

    sort(a,a+n);

    for(ll i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<"\n";
    for(ll i=0;i<n;i++) cout<<m[a[i]]<<' ';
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