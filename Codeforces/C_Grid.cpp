#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll mn(ll a,ll b,ll c,ll d)
{
    if(a<=b && a<=c && a<=d) return a;
    if(b<=a && b<=c && b<=d) return b;
    if(c<=b && c<=a && c<=d) return c;
    return d;
}

void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    ll *b=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

    ll sum[n];
    for(ll i=0;i<n;i++) sum[i]=0;
    for(ll i=1;i<n;i++)
    {
            ll p=mn(a[i],b[i],a[i-1],b[i-1]);
            ll ss=a[i]+b[i]+a[i-1]+b[i-1];
            sum[i]=ss-p;
            //if(sum[i]<0) sum[i]=0;
    }
    

    ll dp[n];
    for(ll i=0;i<n;i++) dp[i]=-1000000000000000;
    dp[0]=sum[0];
    dp[1]=sum[1];
    if(dp[1]<0) dp[1]=0;
    for(ll i=2;i<n;i++)
    {
        dp[i]=max(dp[i-2]+sum[i],dp[i-1]);
    }

    cout<<dp[n-1]<<"\n";

    delete[] a;
    delete[] b;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}