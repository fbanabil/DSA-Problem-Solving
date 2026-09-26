#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll x,ans=1e10;
    for(ll i=0;i<n;i++)
    {
        cin>>x;
        ll p=abs(x-0);
        ans=min(ans,p);
    }
    cout<<ans;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T=1;
    

    while(T--) solve();
    return 0;

}