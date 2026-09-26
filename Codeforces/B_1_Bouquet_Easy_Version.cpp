#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,mm;
    cin>>n>>m;
    ll a[n];
    map<ll,ll> pre;
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];

    }
    ll ans=0;
    sort(a,a+n);
    for(ll i=0;i<n;i++) 
    {
        pre[i]=pre[i-1]+a[i];
    }
    ll l=0,h=0;
    while(l<n && h<n)
    {
        if(l>h) swap(l,h);
        while(a[h]-a[l]>1) l++;
        while(a[h+1]-a[l]<=1 && (pre[h+1]-pre[l-1])<=m && h+1<n) h++;
        ll q=pre[h]-pre[l-1];
        if(q<=m) ans=max(ans,q);
        //cout<<l<<" "<<h<<" "<<q<<" "<<ans<<"\n";
        l++;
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