#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll f(string a,string b,string c) 
{
    ll n=a.size(),m=b.size(),l=c.size();
    ll dp[n+1][m+1];
    for(ll i=0;i<=n;i++) 
    {
        for(ll j=0;j<=m;j++) dp[i][j]=1e9;
    }
    dp[0][0]=0;
    for (ll i=0;i<=n;++i) 
    {
        for (ll j=0;j<=m;j++) 
        {
            if (i<n && i+j<l) 
            {
                ll f=0;
                if(a[i]!=c[i+j]) f=1;
                dp[i+1][j]=min(dp[i+1][j],dp[i][j]+f);
            }
            if (j<m && i+j<l) 
            {
                ll f=0;
                if(b[j]!=c[i+j]) f=1;
                dp[i][j+1]=min(dp[i][j+1],dp[i][j]+f);
            }
        }
    }

    return dp[n][m];
}

void solve() 
{
    string a,b,c;
    cin>>a>>b>>c;
    cout<<f(a,b,c)<<"\n";
}

int main() {
    cin.tie(0) -> sync_with_stdio(0);

    ll T;
    cin>>T;

    while(T--) solve();
    return 0;
}