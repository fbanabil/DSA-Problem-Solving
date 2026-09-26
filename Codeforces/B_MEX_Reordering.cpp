#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll c1=0,c0=0;
    ll x;
    for(ll i=0;i<n;i++) 
    {
        cin>>x;
        if(x==1) c1++;
        if(x==0) c0++;
    }
    if(c0==0) cout<<"NO\n";
    else if(c0==1) cout<<"YES\n";
    else if(c0>1 && c1>0) cout<<"YES\n";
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