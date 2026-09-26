#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    set<ll> s;
    for(ll i=1;i*i<=n;i++)
    {
        if(n%i==0)
        {
            s.insert(i);
            s.insert(n/i);
        }
    }
    ll a[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    ll ans=0;
    for(auto i:s)
    {
        
        map<ll,ll> m;
        ll g=0;
        for(ll j=0;j<n-i;j++)
        {
            g=__gcd(g,abs(a[j]-a[j+i]));
        }
        if(g!=1) ans++;
        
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