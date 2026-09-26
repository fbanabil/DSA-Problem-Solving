#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    map<ll,set<char>> mp;
    map<ll,ll> vis;
    for(ll i=0;i<k;i++)
    {
        for(ll j=0;j<2*n;j+=2)
        {
            char p,q;
            set<char> s={'A','B','C','D'};
            cin>>p>>q;
            if(q=='T')
            {
                if(vis[j]==1) continue;
                mp[j].clear();
                mp[j].insert(p);
                vis[j]=1;
            }
            else
            {
                if(vis[j]==1) continue;
                mp[j].insert(p);
            }
        }
    }

    for(ll i=0;i<2*n;i+=2)
    {
        if(vis[i]==1)
        {
            cout<<*mp[i].begin();
        }
        else
        {
            if(mp[i].size()!=3)
            {
                cout<<"?";
            }
            else
            {
                set<char> s={'A','B','C','D'};
                for(auto x:mp[i])
                {
                    s.erase(x);
                }
                cout<<*s.begin();
            }   
        }
        if(i!=2*n-2)
        {
            cout<<" ";
        } 
    }
    cout<<"\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}