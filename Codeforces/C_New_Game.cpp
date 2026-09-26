#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    map<ll,ll> m,vis,pre;
    for(ll i=0;i<n;i++) cin>>a[i],m[a[i]]++;
    sort(a,a+n);
    vector<ll> v;
    for(ll i=0;i<n;i++)
    {
        if(vis[a[i]]==0) v.push_back(a[i]);
        vis[a[i]]=1;
    }
    ll l=0,h=0,sum=0;
    n=v.size();
    for(ll i=0;i<n;i++)
    {
        sum+=m[v[i]];
        pre[i]=sum;
    }
    // for(ll i=0;i<n;i++) cout<<v[i]<<" ";
    // cout<<"\n";
    // for(ll i=0;i<n;i++) cout<<m[v[i]]<<" ";
    // cout<<"\n";
    // for(ll i=0;i<n;i++) cout<<pre[i]<<" ";
    // cout<<"\n";
    ll ans=0;
    while(1)
    {
        while((v[h+1]-v[l])==(h+1-l) && h-l+2<=k && h+1<n) 
        {
            h++;
        }
        ans=max(ans,pre[h]-pre[l-1]);
        //cout<<"\n";
        if(h>=n-1) break;
        if((v[h+1]-v[l])!=(h+1-l)) l=h+1;
        else if(h-l+2>k) l++;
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