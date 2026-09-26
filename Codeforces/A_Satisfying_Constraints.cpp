#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll k;
    ll l=1,h=10e9;
    set<ll> s;
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        if(x==1) if(y>=l) l=y;
        if(x==2) if(y<=h) h=y;
        if(x==3) s.insert(y);
    }
    ll p=0;
    for(auto i:s)
    {
        if(i>=l && i<=h) p++;
    }
    if(l>h)
    {
        cout<<0<<"\n";
        return;
    }
    cout<<h-l+1-p<<"\n";


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}