#include<bits/stdc++.h>
using namespace std;
typedef int ll;
ll dp[5001][5001],p1[5001][5001],p2[5001][5001];

void setted(ll n,ll k,ll *a)
{
    ll f=0;
    for(ll i=0;i<=k+1;i++)
    {
        for(ll j=0;j<=k+1;j++) p1[i][j]=p2[i][j]=0;
    }
    for(ll i=0;i<n;i++)
    {
        if(a[i]==0) f++;
        else if(a[i]>0) p1[f][a[i]]++;
        else p2[f][abs(a[i])]++;
    }

    for(ll i=0;i<=k;i++)
    {
        for(ll j=1;j<=k;j++) p1[i][j]+=p1[i][j-1];
        for(ll j=1;j<=k;j++) p2[i][j]+=p2[i][j-1];
    }
}


ll find(ll tot,ll st,ll in,ll k)
{
    ll py=p1[tot][st];
    ll qy=p2[tot][in];

    ll p=p1[tot][st+1];
    ll q=p2[tot][in+1];

    if(tot==k)
    {
        dp[tot][st]=max(p+qy,q+py);
        return max(p+qy,q+py);
    }

    ll qq=max(p+qy+((dp[tot+1][st+1]!=-1)?dp[tot+1][st+1]:find(tot+1,st+1,in,k)),q+py+((dp[tot+1][st]!=-1)?dp[tot+1][st]:find(tot+1,st,in+1,k)));
    dp[tot][st]=qq;

    return qq;
}



void solve()
{
    ll n,k;
    cin>>n>>k;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<=k;i++)
    {
        for(ll j=0;j<=k;j++) dp[i][j]=-1;
    }
    setted(n,k,a);
    cout<<find(1,0,0,k)<<"\n";
    delete[] a;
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