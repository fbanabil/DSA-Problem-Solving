#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void dfs(ll node, ll leaf[],ll vis[],vector<ll> adj[])
{
    leaf[node] = 0;
    vis[node] = 1;
    for (auto it : adj[node]) 
    {
        if (!vis[it]) 
        {
            dfs(it,leaf,vis,adj);
            leaf[node] += leaf[it];
        }
    }
 
    if (adj[node].size()==1 && node!=1) leaf[node] = 1;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,a,k,l;       
        cin>>n;
        ll vis[ n+ 2] = { 0 };
        ll leaf[n+2];
        vector<ll> adj[n+1];
        for (ll i = 0; i < n - 1; i++)
        {
            cin>>l>>k;
            adj[k].push_back(l);
            adj[l].push_back(k);
        }
        cin>>a;
        dfs(1,leaf,vis,adj);
        for(ll i=0;i<a;i++)
        {
            cin>>l>>k;
            cout<<leaf[l]*leaf[k]<<"\n";
        }  
    }
    return 0;
}