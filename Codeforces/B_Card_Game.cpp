#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    ll f=0;
    ll ans=0;
    if(a>c && b>=d) ans++;
    if(a>d && b>=c) ans++;
    if(b>c && a>=d) ans++;
    if(b>d && a>=c) ans++;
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