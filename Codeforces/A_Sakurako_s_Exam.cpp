#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b;
    cin>>a>>b;
    ll c=b%2;
    if(c) a-=2;
    if(a>=0 && a%2==0) cout<<"YES\n";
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