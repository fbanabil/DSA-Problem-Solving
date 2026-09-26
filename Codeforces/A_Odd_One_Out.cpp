#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;
    if(a!=b && a!=c) cout<<a<<"\n";
    else if(b!=a && b!=c) cout<<b<<"\n";
    else cout<<c<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}