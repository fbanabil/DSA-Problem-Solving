#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

set<char> cc={'A','E','I','O','U','Y'};
inline ll min(ll a,ll b){return (a>b)?b:a;}
void solve()
{
    ll n;
    cin>>n;
    vector<ll> v(n);
    for(ll i=0;i<n;i++)
    {
        string s;
        cin>>s;
        ll f=-1;
        for(ll j=0;j<min(3,s.size());j++)
        {
            if(cc.count(s[j])) 
            {
                f=j+1;
                break;
            }
        }
        v[i]=f;
    }

    if(n==1 || n==2)
    {
        cout<<n<<"\n";
        return;
    }

    set<pair<ll,ll>> present;

    for(ll ii=0;ii<n;ii++)
    {
        ll p=v[ii];
        
        if(ii==0)
        {
            if(p==1) 
            {
                present.insert({1,0});
            }
            else if(p==-1) 
            {
                present.insert({1,1});
            }
            else 
            {
                present.insert({p,0});
                present.insert({1,1});
            }
            continue;
        }

        

        set<pair<ll,ll>> pp=present;
        map<pair<ll,ll>,ll> vis;
        present.clear();

        for(auto i:pp)
        {
            pair<ll,ll> q=i;
            if(vis[i]==1) continue;;
            if(q.second==0)
            {
                if(p==1)
                {
                    pair<ll,ll> qq={q.first+1,0};
                    present.insert(qq);
                    
                    vis[qq]=1;
                }
                else
                {
                    pair<ll,ll> qq={q.first+1,q.second+1};
                    if(qq.second<3) present.insert(qq);
                    vis[qq]=1;
                    if(q.second+p-1<3 && p!=-1)
                    {
                        pair<ll,ll> qq={q.first+p,0};
                        if(qq.second<3) present.insert(qq);
                        vis[qq]=1;
                    }
                }
            }
            else
            {
                if(p==1)
                {
                    pair<ll,ll> qq={q.first+1,0};
                    if(qq.second<3)present.insert(qq);
                    vis[qq]=1;
                }
                else
                {
                    pair<ll,ll> qq={q.first+1,q.second+1};
                    if(qq.second<3) present.insert(qq);
                    vis[qq]=1;
                    if(q.second+p-1<3 && p!=-1)
                    {
                        pair<ll,ll> qq={q.first+p,0};
                        if(qq.second<3) present.insert(qq);
                        vis[qq]=1;
                    }
                }
            }
        }

        if(present.size()==0)
        {
            cout<<"*\n";
            return;
        }
        ll ans=10000000000000000;
        if(ii==n-1)
        {
            for(auto i:present)
            {
                ans=min(ans,i.first);
            }
            if(ans>0 ) cout<<ans<<"\n";
            else cout<<"*\n";
            return;
        }
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    T=1;
    while(T--) solve();
    return 0;

}