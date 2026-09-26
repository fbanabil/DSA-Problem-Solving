#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n],b[n],c[n],d[n];
    for(ll i=0;i<n;i++) {cin>>a[i];d[i]=a[i];}
    for(ll i=0;i<n;i++) cin>>b[i];
    sort(a,a+n);
    sort(b,b+n);
    ll p=0;
    for(ll i=n-k;i<n;i++)
    {
        c[p]=a[i];
        p++;
    }
    for(ll i=0;i<n-k;i++)
    {
        c[p]=a[i];
        p++;
    }
    map<ll,vector<ll>> m;
    ll x=0;
    for(ll i=0;i<n;i++)
    {
        if(c[i]>b[i]) x++;
        m[c[i]].push_back(b[i]);

    }

    if(x==k) 
    {
        cout<<"YES\n";
        for(ll i=0;i<n;i++)
        {
            cout<<m[d[i]][0]<<" ";
            m[d[i]].erase(m[d[i]].begin());
        }
        cout<<"\n";
    }
    else cout<<"NO\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}