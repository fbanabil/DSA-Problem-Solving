#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll dp[n+1];
    for(ll i=0;i<n;i++) dp[i]=a[i];

    for(ll i=0;i<n;i++)
    {
        if(a[i]+i<n)
        {
            dp[i+a[i]]=max(dp[a[i]+i],dp[i]+a[a[i]+i]);
        }
    }
    ll max=-1;
    for(ll i=0;i<n;i++) if(dp[i]>max) max=dp[i];
    cout<<max<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}