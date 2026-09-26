#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y;
    cin>>x>>y;
    ll need=0,avail=0;
    need+=(y/2);
    avail=need*7;
    if(y%2==1) need++,avail+=11;

    if(avail>=x) cout<<need<<"\n";
    else
    {
        x-=avail;
        ll q=(x+14)/15;
        need+=q;
        cout<<need<<"\n";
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