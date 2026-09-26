#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m;
    cin>>n>>m;
    ll ans=0; 
    for(ll i=1;i<=m && i*i<=m+n;i++)
    {
        ans+=(i+n)/(i*i);   
    }
    cout<<ans-1<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}