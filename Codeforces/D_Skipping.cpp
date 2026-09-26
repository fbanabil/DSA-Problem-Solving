#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll dp[400002];
ll pre[400002];
ll vis[400002];
ll check(ll *a,ll *b,ll i,ll loss,ll ans)
{
    if(i==0) return 0;
    if(dp[i]!=-1) return dp[i];
    if(vis[i]==1) return 0;
    vis[i]=1;
    ans=max(ans,ans+pre[i]-loss);
    ll p=i-1;
    while(p>0)
    {   
        if(vis[i]==0)
        {
            ans=max(ans,ans+dp[i]);
            break;
        }
        else  
        {
            ans=max(ans,ans+check(a,b,b[p],loss,ans));
            break;
        }
        p--;
    }
    if(b[i]>i) ans=max(ans,check(a,b,b[i],loss+a[i],ans));
    dp[i]=ans;
    cout<<ans<<"\n";
    return ans;
}

void solve()
{
    ll n;
    cin>>n;
    for(ll i=0;i<=n;i++) {dp[i]=-1;pre[i]=0;vis[i]=0;}
    ll a[n+1],b[n+1];
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    // for(ll i=1;i<=n;i++) cout<<pre[i]<<" ";
    // cout<<"\n";
    for(ll i=1;i<=n;i++) cin>>b[i];
    ll pr=0,loss=0,p=0;
    ll ans=check(a,b,1,loss,p);
    cout<<ans<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;
    while(T--) solve();
    return 0;
}