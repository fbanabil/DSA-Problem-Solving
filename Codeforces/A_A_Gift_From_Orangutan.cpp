#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll mx=-1,mn=10000000000000;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        mx=max(mx,x);
        mn=min(mn,x);
    }

    cout<<(n-1)*(mx-mn)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}