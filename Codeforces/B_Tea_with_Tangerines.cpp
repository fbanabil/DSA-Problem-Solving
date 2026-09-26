#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m=10000000000;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        m=min(m,a[i]);
    }
    ll ans=0;
    ll q=(2*m)-1;
    //cout<<q<<"\n";
    for(ll i=0;i<n;i++) 
    {
        if(a[i]%q==0) ans+=(a[i]/q)-1;
        else  ans+=(a[i]/q);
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