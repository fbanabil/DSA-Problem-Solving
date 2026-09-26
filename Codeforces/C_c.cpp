#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m;
    cin>>n>>m;


    ll pr=1;
    ll vis[n+1];
    for(ll i=0;i<=n;i++) vis[i]=0;
    for(ll i=1;i<=n;i++)
    {
        if(vis[i]==0)
        {
            vis[i]=1;
            for(ll j=i;j<=n;j+=m)
            {
                vis[j]=1;
                cout<<j<<" ";
            }
        }
        else break;
    }
    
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