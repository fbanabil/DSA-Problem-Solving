#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;

    ll a[n][3],dp[n][3];

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<3;j++) cin>>a[i][j];
    }
ll ans=0;
    for(ll i=0;i<3;i++) dp[0][i]=a[0][i],ans=max(ans,a[0][i]);

    
    for(ll i=1;i<n;i++)
    {
        for(ll j=0;j<3;j++)
        {
            ll p;
            if(j==0) p=max(dp[i-1][1],dp[i-1][2]);
            else if(j==1) p=max(dp[i-1][0],dp[i-1][2]);
            else if(j==2) p=max(dp[i-1][0],dp[i-1][1]);
            dp[i][j]=p+a[i][j];
            if(dp[i][j]>ans) ans=dp[i][j];
        }
    }
    cout<<ans<<"\n";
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