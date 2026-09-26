#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

//accepted


const ll N=5e5+2;
bool vis[N];
vector<ll> adj[N];
ll dist[N],maxcover[N],aidistaase[N];

ll DFS(ll n)
{
    vis[n]=true;
    //cout<<n<<" ";
    aidistaase[dist[n]]++;
    maxcover[n]=dist[n];
    if(adj[n].size()==1 && n!=1) return dist[n];
    vector<ll> :: iterator it; 
    for(it=adj[n].begin();it!=adj[n].end();it++)
    {
        if(vis[*it]);
        else 
        {
            dist[*it]=dist[n]+1;
            maxcover[n]=max(maxcover[n],DFS(*it));
        }
    }
    return maxcover[n];
}

void clear(ll n)
{
    for(ll i=0;i<=n;i++) adj[i].clear();
}

ll find_low(ll *a,ll n,ll p)
{
    ll l=0,h=n-1,mid;
    ll in=n-1;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(a[mid]>=p)
        {
            in=mid;
            h=mid-1;
        }
        else l=mid+1;
    }
    return in-1;
}

void solve()
{
    ll n;
    cin>>n;
    for(ll i=0;i<n-1;i++)
    {
        ll x,y;
        cin>>x>>y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }

    for(ll i=0;i<=n;i++)
    {
        dist[i]=0;
        maxcover[i]=0;
        vis[i]=false;
        aidistaase[i]=0;
    }

    ll mxdist=DFS(1);
    sort(maxcover,maxcover+n+1);
    ll suf[mxdist+1];
    ll x=0;
    for(ll i=0;i<=mxdist;i++)
    {
        x+=aidistaase[i];
        suf[i]=x;
    } 
    ll ans=50000000;
    for(ll i=mxdist;i>0;i--)
    {
        ll itis=find_low(maxcover,n,i)+(suf[mxdist]-suf[i]);
        ans=min(ans,itis);
    }
    cout<<ans<<"\n";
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