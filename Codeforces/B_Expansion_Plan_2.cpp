#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll manhat(ll x,ll y)
{
    return abs(x)+abs(y);
}

void solve()
{
    ll n,x,y;
    cin>>n>>x>>y;

    string s;
    cin>>s;

    ll mxmh=0;
    for(char i:s)
    {
        if(i=='4') mxmh++;
        else mxmh+=2;
    }
    //cout<<mxmh<<"\n";
    if(manhat(x,y)<=mxmh && abs(x)<=n && abs(y)<=n) cout<<"YES\n";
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