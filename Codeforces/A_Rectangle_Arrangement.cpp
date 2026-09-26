#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;

    ll maxx=-1,maxy=-1;

    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        maxx=max(maxx,x);
        maxy=max(maxy,y);
    }

    cout<<2*(maxx+maxy)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}