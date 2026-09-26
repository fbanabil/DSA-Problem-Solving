#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;
    if(c>=2*b)
    {
        cout<<a*b<<"\n";
    }
    else 
    {
        ll ans=c*(a/2);
        if(a%2) ans+=b;
        cout<<ans<<"\n";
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