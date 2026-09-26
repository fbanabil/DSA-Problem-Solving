#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[k];
    for(ll i=0;i<k;i++) cin>>a[i];
    sort(a,a+k);
    ll ans=0;
    for(ll i=k-2;i>=0;i--)
    {
        ans+=(2*a[i]-1);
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