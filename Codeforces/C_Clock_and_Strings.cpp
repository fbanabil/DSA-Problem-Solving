#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    if(a>b) swap(a,b);
    if(d>c) swap(c,d);

    ll f=0;
    for(ll i=a;i<=b;i++)
    {
        if(i==c) f++;
        if(i==d) f++;
    }
    if(f==1) cout<<"YES\n";
    else cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}