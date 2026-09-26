#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    ll a[n];
    ll gc=__gcd(m,k);

    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        a[i]=a[i]%gc;
    }

    sort(a,a+n);

    ll ans=a[n-1]-a[0];

    ll mn=a[0];
    for(ll i=0;i<n-1;i++)
    {
        ll tempmax=a[i]+gc;
        ll thenmin=a[i+1];
        ans=min(ans,tempmax-thenmin);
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