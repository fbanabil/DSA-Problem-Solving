#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll ans=0;
    ll n=s.length();
    ll dp[n+1][n+1];
    for(ll i=0;i<=n;i++) for(ll j=0;j<=n;j++) dp[i][j]=0;
    for(ll i=1;i<=n/2;i++)
    {
        for(ll j=1;j+i<=n;j++)
        {
            ll p=j+i-1;
            if(s[j-1]==s[p] || s[p]=='?' || s[j-1]=='?') dp[j][p]=dp[j-1][p-1]+1;
            else dp[j-1][p]=0;
            if(dp[j][p]==i) ans=max(ans,i);
        }
    }

    cout<<ans*2<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}