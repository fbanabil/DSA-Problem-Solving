#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
map<pair<ll,ll>,ll> mp;


ll mex(ll *a,ll l,ll r) 
{
    if(l>r) return 0;
    ll n=r-l+1;
    vector<char> seen(n+1,0);
    for(ll i=l;i<=r;i++) 
    {
        if (a[i]>=0 && a[i]<=n) seen[a[i]]=1;
    }
    for(ll i=0;i<=n;i++) if(!seen[i]) return i;
    return n+1;
}



void setMex(ll *a,ll l,ll r,ll k,ll *in)
{
    ll pr=mp[{l,r}];
    if(pr!=-1) pr=mp[{l,r}];
    else pr=mex(a,l,r); 
    if(pr!=k)
    {
        for(ll i=r;i>=l;i--)
        {
            if(a[i]>k-1 && in[i]==0) 
            {
                a[i]=k-1;
                return;
            }
        }

    }
}


bool comp(const pair<ll,ll>& v1,const pair<ll,ll>& v2) {
    if (v1.second!=v2.second) return v1.second<v2.second;
    return v1.first<v2.first;
}



void solve()
{
    ll n,q,k;
    cin>>n>>k>>q;

    ll a[n+1],in[n+2];
    for(ll i=0;i<n+1;i++) a[i]=0,in[i]=0;
    in[n+1]=0;
    map<ll,vector<pair<ll,ll>>> vp;

    while(q--)
    {
        ll a,l,r;
        cin>>a>>l>>r;
        vp[a].push_back({l,r});
    }

    for(auto i:vp[1]) 
    {
        in[i.first]++;
        in[i.second+1]--;
        for(ll j=i.first;j<=i.second;j++) a[j]=k;
    }
    for(auto i:vp[2]) 
    {
        mp[{i.first,i.second}]=-1;
        for(ll j=i.first;j<=i.second;j++) a[j]=105;
    }

    for(ll i=1;i<=n;i++) in[i]=in[i]+in[i-1];
    // for(int i=0;i<=n;i++) cout<<in[i]<<" ";
    // cout<<"\n";

    sort(vp[2].begin(),vp[2].end(),comp);

    for(ll i=1;i<=k;i++)
    {
        for(ll j=0;j<vp[2].size();j++) setMex(a,vp[2][j].first,vp[2][j].second,i,in);
    }

    for(ll i=1;i<=n;i++) cout<<a[i]<<" ";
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