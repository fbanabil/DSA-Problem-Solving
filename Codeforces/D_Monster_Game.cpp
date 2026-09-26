#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll binary(vector<ll> &v,ll p)
{
    ll l=0,h=v.size(),m,ret=0;
    while(l<=h)
    {
        m=(l+h)/2;
        if(v[m]<=p)
        {
            ret=m;
            l=m+1;
        }
        else h=m-1;
    }
    return ret;
}



ll points(vector<ll> &b,ll st)
{
    ll levels=0;
    levels=binary(b,st);
    return levels;
}


void solve()
{
    ll n;
    cin>>n;
    vector<ll> a,b(n),hitneed(n+2),strength;
    map<ll,ll> mp;
    for(ll i=0;i<n;i++) 
    {
        ll x;
        cin>>x;
        if(mp[x]==0) a.push_back(x);
        mp[x]++;
    }
    for(ll i=0;i<n;i++) cin>>b[i];

    sort(a.begin(),a.end(),greater<int>());
    ll ans=0;

    hitneed[0]=0;
    for(ll i=1;i<n+1;i++)
    {
        hitneed[i]=hitneed[i-1]+b[i-1];
    }
    hitneed[n+1]=1000000000+5;


    ll x=0;
    for(ll i=0;i<a.size();i++)
    {
        x=x+mp[a[i]];
        ans=max(ans,points(hitneed,x)*a[i]);     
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