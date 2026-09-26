#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    ll i=a[0],j=a[n-1],k=a[1],l=a[n-2];
    //cout<<i<<j<<k<<l;
    ll ans=abs(i-j)+abs(j-k)+abs(k-l)+abs(l-i);
    cout<<ans<<'\n';
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}