#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    ll ans=-1;
    ans=max(ans,a*b+c*d);
    ans=max(ans,a*c+b*d);
    ans=max(ans,a*d+b*c);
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