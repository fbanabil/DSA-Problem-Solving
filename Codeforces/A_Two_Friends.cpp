#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;

    ll a[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++) cin>>a[i],m[a[i]]=i+1;
    ll f=0;

    for(ll i=0;i<n;i++)
    {
        if(a[a[i]-1]==i+1) f=1;
    }
    if(f==1) cout<<2<<"\n";
    else cout<<3<<"\n";

    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}