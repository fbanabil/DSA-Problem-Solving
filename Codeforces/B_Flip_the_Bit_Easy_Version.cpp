#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    ll a[n],sum=0;
    for(ll i=0;i<n;i++) cin>>a[i],sum+=a[i];

    ll p;
    cin>>p;
    p--;

    if(sum==n)
    {
        cout<<0<<"\n";
        return;
    }

    ll ans1=0,ans2=0;
    
    for(ll i=p-1;i>=0;i--) if(a[i]!=a[i+1] && a[i]!=a[p]) ans1++;
    for(ll i=p+1;i<n;i++) if(a[i]!=a[i-1] && a[i]!=a[p]) ans2++;

    cout<<2*max(ans1,ans2)<<"\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}