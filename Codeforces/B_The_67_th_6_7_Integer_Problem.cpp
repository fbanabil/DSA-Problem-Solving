#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a[7];
    for(ll i=0;i<7;i++) cin>>a[i];
    sort(a,a+7);
    for(ll i=0;i<6;i++) a[i]=-a[i];
    ll ans=0;
    for(ll i=0;i<7;i++) ans+=a[i];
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