#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    map<ll,vector<ll>> m;

    ll a[n+1];
    a[0]=0;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
    }

    vector<ll> dp(n+1,0);

    for(ll i=1;i<=n;i++)
    {
        m[a[i]].push_back(i);

        ll length=m[a[i]].size();;
        dp[i]=dp[i-1];

        if(length>=a[i])
        {
            ll last=m[a[i]].size()-a[i];
            ll lastindex=m[a[i]][last]-1;
            dp[i]=max(dp[i],dp[lastindex]+a[i]);
        }
    }
    cout<<dp[n];
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}