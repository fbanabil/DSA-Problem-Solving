#include<bits/stdc++.h>
using namespace std;
typedef unsigned int ll;
const int N=200010;
ll m[N];
ll dp[N];
vector<ll> adj[N];

ll DFS(ll n)
{
    if(dp[n]!=-1) return dp[n];
    if(adj[n].empty()) return m[n];
    ll sum=0;
    for(ll i=0;i<adj[n].size();i++) sum+=DFS(adj[n][i]);
    return dp[n]=min(m[n],sum);   
}

int main()
{
    int T;
    cin>>T;
    while(T--)
    {
        for (ll i = 0; i <N; i++)
        {
            dp[i] = -1;     
        }
        ll n, k, l;
        cin >> n >> k;
        for (ll i = 1; i <= n; i++)
        {
            adj[i].clear();
            cin >> m[i];
        }
        for (ll i = 0; i < k; i++)
        {
            cin >> l;
            m[l] = 0;
        }
        for (ll i = 1; i <= n; i++)
        {
            cin >> l;
            for (ll j = 0; j < l; j++)
            {
                cin >> k;
                adj[i].push_back(k);
            }
        }
        for(ll i=1;i<=n;i++) cout<<DFS(i)<<" ";
        cout<<"\n";

    }
    return 0;
}