#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
map<ll,ll> par,pos,ok;
map<ll,vector<ll>> child;
ll check(ll node)
{
    if(pos[par[node]]<=pos[node] && child[node].size()==0)
    {
        ok[node]=1;;
    }
    else if(pos[par[node]]<=pos[node] && pos[child[node][0]]>pos[node] && pos[child[node][1]]>pos[node])
    {
        ok[node]=1;
    }
    else ok[node]=0;
    return ok[node];
}

void clear(ll n)
{
    par.clear();
    pos.clear();
    ok.clear();
    for(ll i=1;i<=n;i++) child[i].clear();
}

void solve()
{
    ll n,k;
    cin>>n>>k;

    par[1]=1;
    for(ll i=2;i<=n;i++)
    {
        cin>>par[i];
        child[par[i]].push_back(i);
    }
    ll per[n+1];
    for(ll i=1;i<=n;i++) 
    {
        cin>>per[i];
        pos[per[i]]=i;
    }

    ll presentok=0;
    
    for(ll i=1;i<=n;i++)
    {
        if(pos[par[i]]<=pos[i] && child[i].size()==0)
        {
            ok[i]=1;
            presentok++;
        }
        else if(pos[par[i]]<=pos[i] && pos[child[i][0]]>pos[i] && pos[child[i][1]]>pos[i])
        {
            ok[i]=1;
            presentok++;
        }
        
    }
    while(k--)
    {
        ll x,y;
        cin>>x>>y;
        ll pp=per[x],qq=per[y];
        swap(per[x],per[y]);
        pos[pp]=y;
        pos[qq]=x;
        ll pq=0;
        for(ll i=1;i<=n;i++) cout<<per[i]<<" ";
        cout<<"\n";
        //pos x
        ll c=ok[qq];
        ll cc=check(qq);
        presentok+=(cc-c);

        c=ok[par[qq]];
        cc=check(par[qq]);
        presentok+=(cc-c);

        if(child[qq].size())
        {
        
            c=ok[child[qq][0]];
            cc=check(child[qq][0]);
            presentok+=(cc-c);
        
            c=ok[child[qq][1]];
            cc=check(child[qq][1]);
            presentok+=(cc-c);
        }

        qq=pp;
        //pos y
        c=ok[qq];
        cc=check(qq);
        presentok+=(cc-c);

        c=ok[par[qq]];
        cc=check(par[qq]);
        presentok+=(cc-c);

        if(child[qq].size())
        {
        
            c=ok[child[qq][0]];
            cc=check(child[qq][0]);
            presentok+=(cc-c);
        
            c=ok[child[qq][1]];
            cc=check(child[qq][1]);
            presentok+=(cc-c);
        }

        if(presentok==n) cout<<"YES\n";
        else cout<<"NO\n";
    }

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