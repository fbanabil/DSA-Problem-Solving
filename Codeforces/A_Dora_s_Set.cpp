#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m;
    cin>>n>>m;
    if(n%2==0) n++;
    if(m%2==0) m--;
    ll x=m-n+1;
    ll f=0,ans=0;
    if(x<4) cout<<x/3<<"\n";
    else cout<<(x/4)+((x%4)/3)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}