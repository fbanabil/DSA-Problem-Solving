#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    n*=2;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    ll p=n/2,ans=0,q=0;
    for(ll i=1;i<n/2;i++)
    {
        ll x=abs(a[i]-a[i-1]),y=abs(a[i+p]-a[i+p-1]);
        ans+=x+y;
    }
    cout<<ans<<"\n";
    for(ll i=0;i<n/2;i++)
    {
        cout<<a[i]<<" "<<a[i+p]<<"\n";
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