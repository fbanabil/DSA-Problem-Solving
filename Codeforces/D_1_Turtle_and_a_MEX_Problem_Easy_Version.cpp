#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll check(vector<ll> &v)
{
    map<ll,ll> m;
    for(auto i:v) m[i]=1;
    ll f=0;
    for(ll i=0;i<200005;i++)
    {
        if(m[i]==0) f++;
        if(f==2) return i;
        
    }
}

inline ll sum(ll p) {return (p*(p+1))/2;}

void solve()
{
    ll n,m;
    cin>>n>>m;
    map<ll,vector<ll>> v;

    for(ll i=0;i<n;i++)
    {
        ll p;
        cin>>p;
        map<ll,ll> vis;
        while(p--)
        {
            ll x;
            cin>>x;
            if(vis[x]==0) v[i].push_back(x);
            vis[x]=1;
        }
    }

    ll mx=-1;
    for(ll i=0;i<n;i++)
    {
        mx=max(mx,check(v[i]));
        //cout<<check(v[i])<<"\n";
    }


    if(m<=mx) cout<<mx*(m+1)<<"\n";
    else 
    {
        ll qq=sum(m)-sum(mx);
        ll pp=mx*(mx+1);
        cout<<qq+pp<<"\n";   
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}