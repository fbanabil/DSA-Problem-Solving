#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n],f=0;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=1;i<n;i++)
    {
        if(a[i]<a[i-1]) f=1;
    }

    if(k>=2) cout<<"YES\n";
    else if(f!=1) cout<<"YES\n";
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