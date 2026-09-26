#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=2e5+5;
vector<ll> gr[N];
ll value[N];

ll dfs(ll node)
{
    if(gr[node].size()==0) return value[node];

    ll mn=10000000000;

    for(auto i:gr[node])
    {
        mn=min(mn,dfs(i));
    }
    //cout<<mn<<"\n";
    if(node==1)
    {
        return mn+value[1];
    }
    else if(mn>=value[node])
    {
        ll q=(mn+value[node])/2;
        return q;
    }
    else return mn;

}

void clear(ll n)
{
    for(ll i=1;i<=n;i++) gr[i].clear();
    return;
}



void solve()
{
    ll n;
    cin>>n;
    for(ll i=1;i<=n;i++) cin>>value[i];
    ll par[n+1];
    for(ll i=2;i<=n;i++)
    {
        cin>>par[i];
        gr[par[i]].push_back(i);
    }
    cout<<dfs(1)<<"\n";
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