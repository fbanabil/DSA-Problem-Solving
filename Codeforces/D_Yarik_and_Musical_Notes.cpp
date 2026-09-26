#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> tot,gone;
    for(ll i=0;i<n;i++) tot[a[i]]++;

    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        gone[a[i]]++;
        ans+=(tot[a[i]]-gone[a[i]]);
        if(a[i]==1) ans+=(tot[2]-gone[2]);
        if(a[i]==2) ans+=(tot[1]-gone[1]);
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