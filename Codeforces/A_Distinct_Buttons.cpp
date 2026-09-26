#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a=0,b=0,c=0,d=0;
    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        if(x>0) a=1;
        else if(x<0) b=1;

        if(y>0) c=1;
        else if(y<0) d=1;
    }

    if(a+b+c+d==4) cout<<"NO\n";
    else cout<<"YES\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}