#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

map<ll,ll> val,vis1;

void set1(ll n)
{
    for(ll i=0;i<=n;i++) val[i]=-1;
}

ll find(ll par,map<ll,vector<ll>> &ch)
{
    vis1[par]=1;
    if(val[par]!=-1) return val[par];
    if(ch[par].size()==0)
    {
        val[par]=par;
        return val[par];
    }
    for(auto i:ch[par])
    {
        val[par]=max(val[par],find(i,ch));
    }
    val[par]=max(val[par],par);
    return val[par];
}

pair<ll,ll> check(vector<ll> &v)
{
    map<ll,ll> m;
    for(auto i:v) m[i]=1;
    ll f=0,st=-1;;
    for(ll i=0;i<200005;i++)
    {
        if(m[i]==0) 
        {
            f++;
            if(f==1) st=i;
        }
        if(f==2) return {st,i};
        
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

    ll mx=-1,mx1=-1;
    map<ll,vector<ll>> ch;
    map<ll,ll> cnt;
    for(ll i=0;i<n;i++)
    {
        pair<ll,ll> p=check(v[i]);
        ch[p.first].push_back(p.second);
        cnt[p.first]++;
        mx=max(p.second,mx);
        mx1=max(p.first,mx1);
    }
    ll mmm=-1;
    
    set1(mx);
    for(ll i=0;i<=mx;i++)
    {
        if(vis1[i]==0) find(i,ch);
    }
    for(auto i:cnt) if(i.second>1) mmm=max(mmm,val[i.first]);
    ll ans=0;
    mx=min(mx,m);
    for(ll i=0;i<=mx;i++)
    {   
        ll q=max(val[i],mmm);
        if(mx1>q) q=mx1;
        ans+=q;
        //cout<<i<<" "<<q<<"\n";
    }

    ll q=0;
    ll k=max(q,sum(m)-sum(mx));
    ans+=k;
    cout<<ans<<"\n";
    vis1.clear();
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}