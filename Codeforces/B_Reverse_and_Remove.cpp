#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll i=(k+1)/2;
    ll j=k/2;
    j=n-j-1;

    //cout<<i<<" "<<j<<"\n";

    if(k%2==0) for(;i<=j;i++) cout<<a[i]<<" ";
    else
    {
        for(;j>=i;j--) cout<<a[j]<<" ";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}