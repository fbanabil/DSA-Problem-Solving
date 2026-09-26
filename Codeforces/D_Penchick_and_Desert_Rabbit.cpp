#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+10;
ll dp[N],vis1[N],vis2[N];
vector<ll> adj[N];
vector<pair<ll,ll>> v;


//Accepted

struct segmenttree
{
    vector<pair<ll,ll>> st;
    ll n;
    void init(ll _n)
    {
        this->n=_n;
        st.resize(4*n,{100000000000000,-1});
    }
    void build(ll start,ll ending,ll node,vector<pair<ll,ll>> &v)
    {
        if(start==ending) 
        {
            st[node]=v[start];
            return;
        }
        ll mid=(start+ending)/2;
        build(start,mid,2*node+1,v);
        build(mid+1,ending,2*node+2,v);
        st[node].first=min(st[node*2+1].first,st[node*2+2].first);
    }
    ll find(ll node,ll q)
    {
        if(st[node].first<q && st[node].second!=-1) return st[node].second;
        else if(st[2*node+2].first<q) return find(2*node+2,q);
        else if(st[2*node+1].first<q) return find(2*node+1,q);
        else return -1;
    }
    void build(vector<pair<ll,ll>> &v)
    {
        build(0,n-1,0,v);
    }
};



void seti(ll n)
{
    for(ll i=0;i<=n;i++) 
    {
        dp[i]=-1;
        vis1[i]=0;
        vis2[i]=0;
    }
}

void clear(ll n)
{
    for(ll i=0;i<=n;i++) adj[i].clear();
}


ll fun(ll n)
{
    ll mx=v[n].first;
    vis1[n]=true;
    vector<ll> :: iterator it; 
    for(it=adj[n].begin();it!=adj[n].end();it++)
    {
        if(vis1[*it]);
        else mx=max(mx,fun(*it));
    }
    return mx;
}

void apply(ll n,ll val)
{
    vis2[n]=true;
    dp[n]=val;
    vector<ll> :: iterator it; 
    for(it=adj[n].begin();it!=adj[n].end();it++)
    {
        if(vis2[*it]);
        else apply(*it,val);
    }
}


void solve()
{
    ll n;
    cin>>n;
    
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        v.push_back({x,i});
    }
    seti(n);
    segmenttree t;
    t.init(n);
    t.build(v);
    ll mostbig[n];
    ll x=-1,mx=-1;
    for(ll i=0;i<n;i++)
    {
        mostbig[i]=x;
        if(v[i].first>mx)
        {
            mx=v[i].first;
            x=i;
        }
    }

    for(ll i=0;i<n;i++)
    {
        ll p=t.find(0,v[i].first);
        if(p>i)
        {
            adj[i].push_back(p);
            adj[p].push_back(i);
        } 
        if(v[mostbig[i]].first>v[i].first && i>0)
        {
            adj[i].push_back(mostbig[i]);
            adj[mostbig[i]].push_back(i);
        }
    }

    for(ll i=0;i<n;i++)
    {
        ll val;
        if(dp[i]==-1) val=fun(i);
        apply(i,val);
    }

    for(ll i=0;i<n;i++) cout<<dp[i]<<" ";
    cout<<"\n";
    v.clear();
    clear(n);
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}