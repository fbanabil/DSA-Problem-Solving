#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n+1];
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<=n;i++) cin>>b[i];

    ll f=0,ans=0;
    ll qq=10000000000;
    for(ll i=0;i<n;i++)
    {
        ans+=abs(a[i]-b[i]);
        if((b[n]>=a[i] && b[n]<=b[i]) || (b[n]<=a[i] && b[n]>=b[i])) f=1;

        qq=min(abs(b[n]-a[i]),min(abs(b[n]-b[i]),qq));
    }

    ll ans1=ans;
    if(f==1) 
    {
        ans+=1;
        cout<<ans<<"\n";
    }
    else 
    {
        ans1+=1+qq;
        cout<<ans1<<"\n";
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