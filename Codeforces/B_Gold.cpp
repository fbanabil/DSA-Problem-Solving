#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=2e5+10,M=100000000000000;
bool vis[N];
ll mxx[N],a[N];
vector<ll> adj[N];


ll DFS(ll n)
{
    vis[n]=true;
    ll mx=M;

    vector<ll> :: iterator it; 
    ll f=0;
    for(it=adj[n].begin();it!=adj[n].end();it++)
    {
        if(vis[*it]==true) mx=min(mx,min(mxx[*it],a[*it]));
        else
        {
            mx=min(mx,DFS(*it));
        }
    }
    mxx[n]=mx;
    return min(mxx[n],a[n]);
}



void solve()
{
    ll n,k;
    cin>>n>>k;
    for(ll i=1;i<=n;i++) cin>>a[i];
    for(ll i=0;i<=n;i++)
    {
        mxx[i]=M;
        vis[i]=false;
    }

    for(ll i=0;i<k;i++)
    {
        ll l,r;
        cin>>l>>r;
        adj[r].push_back(l);
    }
    //ll p=DFS(5);
    for(ll i=1;i<=n;i++)
    {
        ll p;
        if(vis[i]!=true) p=DFS(i);
        //cout<<i<<" "<<p<<" "<<mxx[i]<<"\n";
    }


    ll ans=-10000000000000000;
    for(ll i=1;i<=n;i++)
    {
        if(adj[i].size()!=0 && mxx[i]!=M) ans=max(ans,a[i]-mxx[i]);
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}