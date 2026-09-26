#include <bits/stdc++.h>
using namespace std;
typedef long long ll;


ll bin(ll *a,ll l,ll h,ll p)
{
    ll mid;
    ll ans=-1;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(a[mid]>=p)
        {
            ans=mid;
            l=mid+1;
        }
        else h=mid-1;
    }
    return ans;
}


void solve()
{
    ll n,m,t;
    cin>>n>>m>>t;
    ll a[n+2],s=0,presum[n+2];
    a[0]=0;
    presum[0]=0;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
        presum[i]=presum[i-1]+a[i];
    }
    a[n+1]=0;
    presum[n+1]=presum[n];
    ll pre[n+2],suf[n+2];
    pre[0]=0;
    ll sum=0,cn=0;
    for(ll i=0;i<n+1;i++)
    {
        sum+=a[i];
        if(sum>=t)
        {
            pre[i+1]=pre[i]+1;
            sum=0;
        }
        else pre[i+1]=pre[i];
    }
    suf[n+1]=0;
    sum=0;
    for(ll i=n+1;i>=1;i--)
    {
        sum+=a[i];
        if(sum>=t)
        {
            suf[i-1]=suf[i]+1;
            sum=0;
            cn++;
        }
        else suf[i-1]=suf[i];
    }
    ll ans=-1;
    ll q;
    for(ll i=0;i<=n+1;i++)
    {
        ll ase=pre[i];
        ll lagbe=m-ase;
        q=bin(suf,i,n+1,lagbe);
        if(q!=-1)
        {
            ll pp=presum[q]-presum[i-1];
            ans=max(ans,pp);
        }
    }
    cout<<ans<<"\n";
}

int main()
{
    cin.tie(0)->sync_with_stdio(0);

    int T;
    cin >> T;

    while (T--)
        solve();
    return 0;
}