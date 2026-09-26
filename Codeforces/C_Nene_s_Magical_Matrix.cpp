#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll ans=0;
    for(ll i=1;i<=n;i++)
    {
        for(ll j=1;j<=n;j++) ans+=max(i,j);
    }

    cout<<ans<<" "<<2*n<<"\n";
    for(ll i=n;i>=1;i--)
    {
        cout<<1<<" "<<i<<" ";
        for(ll i=1;i<=n;i++) cout<<i<<" ";
        cout<<"\n";
        cout<<2<<" "<<i<<" ";
        for(ll i=1;i<=n;i++) cout<<i<<" ";
        cout<<"\n";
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