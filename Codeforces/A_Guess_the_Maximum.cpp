#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    ll mx=100000000000;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n-1;i++)
    {
        ll q=max(a[i],a[i+1]);
        if(q<mx) mx=q;
    }
    cout<<mx-1<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}