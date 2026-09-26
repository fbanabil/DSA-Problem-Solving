#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n+1],suf[n+1],pref[n+1];
    
    a[0]=0;
    pref[1]=0;
    pref[0]=0;
    for(ll i=1;i<=n;i++) cin>>a[i];
    for(ll i=2;i<=n;i++)
    {
        if(i==2) 
        {
            pref[i]=1;
            continue;
        }
        if(abs(a[i-1]-a[i-2])<abs(a[i]-a[i-1])) pref[i]=pref[i-1]+a[i]-a[i-1];
        else pref[i]=pref[i-1]+1;
    }
    suf[n]=0;
    for(ll i=n-1;i>=0;i--)
    {
        if(i==n-1)
        {
            suf[i]=1;
            continue;
        }
        if(abs(a[i+1]-a[i+2])>abs(a[i]-a[i+1])) suf[i]=suf[i+1]+1;
        else suf[i]=suf[i+1]+a[i+1]-a[i];
    }
    ll q;
    cin>>q;
    while(q--)
    {
        ll x,y;
        cin>>x>>y;
        if(x<y)
        {
            cout<<pref[y]-pref[x]<<"\n";
        }
        else cout<<suf[y]-suf[x]<<"\n";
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