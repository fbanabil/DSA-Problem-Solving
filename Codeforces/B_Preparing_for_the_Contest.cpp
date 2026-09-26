#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    for(ll i=1;i<=k;i++) cout<<i<<" ";
    for(ll i=n;i>k;i--) cout<<i<<" ";
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}