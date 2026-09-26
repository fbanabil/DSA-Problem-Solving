#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,q;
    cin>>n>>q;
    vector<ll> a(n),b(n),pre(n+1,0);
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

    for(ll i=0;i<n;i++) a[i]=max(a[i],b[i]);

    ll mx=a[n-1];
    for(ll i=n-1;i>=0;i--) 
    {
        mx=max(mx,a[i]);
        a[i]=mx;
    }
    for(ll i=1;i<=n;i++) pre[i]=pre[i-1]+a[i-1];
    while(q--)
    {
        ll l,r;
        cin>>l>>r;
        cout<<pre[r]-pre[l-1]<<" ";
    }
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