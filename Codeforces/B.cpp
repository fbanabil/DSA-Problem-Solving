#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=1e6+2;
bool vis[N];
ll cmp=0;

ll DFS(map<ll,vector<ll>> &adj,ll n)
{
    cmp++;
    vis[n]=true;
   
    //cout<<n<<" ";
    vector<ll> :: iterator it; 
    for(it=adj[n].begin();it!=adj[n].end();it++)
    {
        if(vis[*it]);
        else 
        {   
            DFS(adj,*it);
        }
    }
    return cmp;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll n,k;
    cin>>n>>k;
    
    for(ll i=0;i<1000000;i++) vis[i]=false;
    map<ll,vector<ll>> m;
    for(ll i=0;i<k;i++)
    {
        ll x,y;
        cin>>x>>y;
        m[x].push_back(y);
        m[x].push_back(y);
    }
    vector<ll> vv;
    for(ll i=1;i<=n;i++)
    {
        cmp=0;
        if(!vis[i]) vv.push_back(DFS(m,i));
        vv.push_back(cmp);
    }
    
    sort(vv.begin(),vv.end(),greater<ll>());

    deque<ll> d;
    for(ll i=0;i<vv.size();i++) d.push_back(vv[i]);

    


    

    
    return 0;
}