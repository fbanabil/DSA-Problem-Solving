#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll const p=300005+5;
ll dp[p][11];
ll pre[p+2];

ll f(ll *a,ll n,ll k)
{
    if(dp[n][k]!=-1) return dp[n][k];
    if(k==0 || n==0) 
    {
        return pre[n];
    }
    ll minn=a[n];
    ll ans=f(a,n-1,k)+a[n];
    ll length=2;
    for(ll i=n-1;i>=(n-k) && i>=0;i--)
    {
        minn=min(minn,a[i]);
        ans=min(ans,f(a,i-1,k-(length-1))+length*minn);
        length++;
    }
    dp[n][k]=ans;
    return ans;
}


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n],x=0;

    for(ll i=0;i<=n+5;i++) 
    {
        for(ll j=0;j<=k+5;j++) 
        {
            dp[i][j]=-1;
        }
    }

    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        pre[i]=x+a[i];
        x=pre[i];
    }

    if(n==1)
    {
        cout<<a[0]<<"\n";
        return;
    }

    cout<<f(a,n-1,k)<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}