#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=2e5+2;
bool vis[N];
vector<pair<ll,ll>> adj[N];
ll val[N];


void DFS(ll n)
{
    vis[n]=true;
    for(auto i: adj[n])
    {
        ll x=i.first,y=i.second;
        if(vis[x]);
        else 
        {
            val[x]=val[n]+y;
            DFS(x);
        }
    }
}



int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k;
        cin>>n>>k;
        
        vector<array<ll,3>> aa;
        for(ll i=0;i<N;i++)
        {
            vis[i]=false;
            val[i]=0;
            adj[i].clear();
        }
        for(ll i=0;i<k;i++)
        {
            ll p,q,r;
            cin>>p>>q>>r;
            adj[p].push_back({q,r});
            adj[q].push_back({p,-r});
            aa.push_back({p,q,r});
        }
        for(ll i=1;i<=n;i++)
        {
            if(vis[i]==false) DFS(i);
        }
        ll f=0;
        for(ll i=0;i<k;i++)
        {
            ll p=aa[i][0],q=aa[i][1],r=aa[i][2];
            if(val[p]+r!=val[q]) {f=1;break;}
        }
        if(f==1) cout<<"NO\n";
        else cout<<"YES\n";
    }
    return 0;
}