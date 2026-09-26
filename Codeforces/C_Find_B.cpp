#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,q;
    cin>>n>>q;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> pre,pr;
    pre[0]=0;
    pr[0]=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]==1) pre[i+1]=pre[i]+1;
        else pre[i+1]=pre[i];
        pr[i+1]=pr[i]+a[i];
    }
    for(ll i=0;i<q;i++)
    {
        ll x,y;
        cin>>x>>y;
        if(x==y) 
        {
            cout<<"NO\n";
            continue;
        }
        ll q=y-x+1;
        ll p=pre[y]-pre[x-1];
        ll sum=2*p+(q-p);
        //cout<<sum<<" ";
        ll ww=pr[y]-pr[x-1];
        //cout<<ww<<"\n";
        if(sum<=ww) cout<<"YES\n";
        else cout<<"NO\n";

    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}