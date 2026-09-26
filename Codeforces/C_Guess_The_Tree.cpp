#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,x;
    cin>>n;
    ll k=15*n;

    set<pair<ll,ll>> ans;
    ll edge[1005];
    memset(edge,0,sizeof(edge));
    map<pair<ll,ll>,ll> comp;
    queue<pair<ll,ll>> q;
    for(ll i=2;i<=n;i++)
    {
        pair<ll,ll> p={1,i};
        if(comp[p]==1) continue;
        if(edge[i]>=2) continue;
        q.push(p);

        while(!q.empty())
        {
            pair<ll,ll> pp=q.front();
            q.pop();
            ll pppp=min(pp.second,pp.first),qqqq=max(pp.second,pp.first);
            if(comp[{pppp,qqqq}]==1) continue;
            cout<<"? "<<pp.first<<" "<<pp.second<<endl;
            cin>>x;
            
            if(x==-1) goto label;
            if(x==pp.first || x==pp.second)
            {
				ll ppp=min(pp.second,pp.first),qqq=max(pp.second,pp.first);
    		    ans.insert({ppp,qqq});
                edge[ppp]++;
                edge[qqq]++;
                comp[{ppp,qqq}]=1;
            } 
            else
            {
				ll ppp=min(x,pp.first),qqq=max(x,pp.first);
				if(edge[ppp]<2 || edge[qqq]<2) q.push({ppp,qqq});
				ppp=min(x,pp.second),qqq=max(x,pp.second);
				if(edge[ppp]<2 || edge[qqq]<2)q.push({ppp,qqq});
            }
            if(ans.size()>=n-1) goto label;
        }
    }
    label:;
    cout<<"! ";
    for(auto i:ans)
    {
        cout<<i.first<<" "<<i.second<<" ";
    }
    cout<<endl;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}