#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    map<ll,vector<ll>> m;
    ll a[n],b[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        b[i]=a[i];
        m[a[i]].push_back(i);
    }

    map<ll,ll> vis;
    for(auto i:m)
    {
        vector<ll> v1,v2;
        if(vis[i.first]==1) continue;
        for(auto k:i.second) 
        {
            v2.push_back(k);
            v1.push_back(i.first);
            vis[i.first]=1;
        }
        for(ll j=1;j<4;j++)
        {
            ll  p=i.first^j;
            vis[p]=1;
            for(auto k:m[p]) 
            {
                v1.push_back(p);
                v2.push_back(k);
            }
        }
        // for(auto k:v1) cout<<k<<" ";
        // cout<<"\n";
        // for(auto k:v2) cout<<k<<" ";
        // cout<<"\n";
        sort(v1.begin(),v1.end());
        sort(v2.begin(),v2.end());
        for(ll k=0;k<v1.size();k++)
        {
            a[v2[k]]=v1[k];
        }

    }
    
    for(ll i=0;i<n;i++) cout<<a[i]<<" ";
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