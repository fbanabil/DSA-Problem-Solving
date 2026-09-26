#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,c=0;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        if(i>0 && a[i]==a[i-1]) c++;    

    }

    ll prev=a[0],prevcount=1,st=0;
    ll ans=INT_MAX;
    if(n==1 || c==n-1 )
    {
        cout<<"-1\n";
        return;
    }
    ll pre[n],suf[n];
    pre[0]=1,suf[n-1]=1;
    for(ll i=1;i<n;i++)
    {
        if(a[i-1]==a[i]) pre[i]=pre[i-1]+1;
        else pre[i]=1;
    }
    for(ll i=n-2;i>=0;i--)
    {
        if(a[i+1]==a[i]) suf[i]=suf[i+1]+1;
        else suf[i]=1;
    }
    //for(ll i=0;i<n;i++) cout<<suf[i]<<" ";
    ll pp=a[0];
    for(ll i=1;i<n-1;i++)
    {
        if(a[i-1]!=pp && a[i+1]!=pp && a[i]!=pp)
        {
            cout<<"-1\n";
            return;
        }
        
        if(a[i-1]==a[i+1] && a[i]!=a[i-1])
        {
            //cout<<a[i]<<"\n";
            ans=min(ans,min(pre[i-1],suf[i+1]));
        }
    }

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