#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    ll sum=0;
    for(ll i=1;i<n;i++) sum+=a[i]-a[i-1];
    cout<<sum<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}