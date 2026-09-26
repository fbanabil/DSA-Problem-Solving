#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll ans=0;

    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        if(i&1) ans-=x;
        else ans+=x;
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