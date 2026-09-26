#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=3e5;
set<ll> adj[N];
bool vis[N];
ll length[N];

void seet(ll n)
{
    for(ll i=0;i<=n;i++) adj[i].clear(),vis[i]=false,length[i]=10000000000;
}


void leafBFS(set<ll> &s)
{
    queue<ll> q;
    for(auto i:s) q.push(i),length[i]=0;

    while(!q.empty())
    {
        ll p=q.front();
        q.pop();
        vis[p]=true;

        for(auto i:adj[p])
        {
            if(!vis[i])
            {
                if(length[i]==10000000000) q.push(i);
                length[i]=min(length[i],length[p]+1);    
            }
        }
    }
    return;
}


void bfs(ll node)
{
    vis[node]=true;
    queue<ll> q;
    q.push(node);
    while(!q.empty())
    {
        ll present=q.front();
        q.pop();
        vis[present]=true;
 
        for(auto j:adj[present])
        {
            if(!vis[j]) q.push(j);
        }
    } 
    return;
}

void solve()
{
    ll n;
    cin>>n;
    seet(n);
    set<ll> nodes,leaves;
    for(ll i=0;i<n-1;i++)
    {
        ll u,v;
        cin>>u>>v;
        adj[u].insert(v);
        adj[v].insert(u);
        nodes.insert(u);
        nodes.insert(v);
    }
    if(n==2)
    {
        cout<<0<<"\n";
        return;
    }
    if(n==3)
    {
        cout<<1<<"\n";
        return;
    }
    ll mx=-1;
   set<ll> maxnodes;

   for(auto i:nodes)
   {
        ll k=adj[i].size();
        if(k>mx)
        {
            //cout<<mx<<" "<<k<<"\n";
            mx=k;
            maxnodes.clear();
            maxnodes.insert(i);
        }
        else if(k==mx) maxnodes.insert(i);
   }

   ll p=maxnodes.size(),q=0,qq=0;
   if(p>=3)
   {
        for(auto i:maxnodes)
        {
            for(auto j:maxnodes)
            {
                if(i!=j && adj[i].count(j)==false)
                {
                    q=i,qq=j;
                    break;
                }
            }
            if(q!=0) break;
        }

        //cout<<q<<" "<<qq<<"\n";
        for(auto i:adj[q]) adj[i].erase(q);
        nodes.erase(q);
        adj[q].clear();

        for(auto i:adj[qq]) adj[i].erase(qq);
        nodes.erase(qq);
        adj[qq].clear();

        ll ans=0;
        for(auto w:nodes)
        {
            if(!vis[w])
            {
                ans++;
                bfs(w);
            }
        }
        cout<<ans<<"\n";
        return;
   }


   for(auto i:nodes)
    {
        ll s=adj[i].size();
        if(s==1) leaves.insert(i);
    }
 
    leafBFS(leaves);
    mx=-1;
    ll mxnode=-1,mxlen=100000000;
    for(ll i=1;i<=n;i++)
    {
        ll q=adj[i].size();
        //cout<<q<<"\n";
        if(q>mx)
        {
            mxnode=i,mx=q,mxlen=length[i];
        }
        else if(q==mx)
        {
            if(length[i]<q)
            {
                mxnode=i,mx=q,mxlen=length[i];
            }
        }
    }
    //cout<<mxnode<<"\n";
    nodes.erase(mxnode);
    for(auto i:adj[mxnode]) adj[i].erase(mxnode);
    adj[mxnode].clear();
    mxnode=-1,mx=-1,mxlen=10000000000;
    for(auto i:nodes)
    {
        ll q=adj[i].size();
        //cout<<q<<"\n";
        if(q>mx) 
        {
            mxnode=i;
            mx=q;
            mxlen=length[i];
        }
    }
    //cout<<mxnode<<"\n";
    nodes.erase(mxnode);
    for(auto i:adj[mxnode]) adj[i].erase(mxnode);
    adj[mxnode].clear();
 
    for(ll i=0;i<=n;i++) vis[i]=false;
    ll cnt=0;
    for(auto i:nodes)
    {
        if(!vis[i])
        {
            cnt++;
            bfs(i);
        }
    }
    cout<<cnt<<"\n";


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}