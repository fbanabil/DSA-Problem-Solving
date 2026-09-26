#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> vis;
    ll ans=0;
    for(ll i=n-1;i>=0;i--)
    {
        if(vis[i]==1) continue;
        ll k=0,f=0;;
        for(k=0;k<i;k++)
        {
            if(vis[k]==1) continue;

            for(ll j=k+1;j<i;j++)
            {
                if(vis[j]==1) continue;
                
                if(a[j]+a[k]>=a[i])
                {
                    ans++;
                    vis[j]=1;
                    vis[k]=1;
                    vis[i]=1;
                    f=1;
                    break;
                }
            }
            if(f==1) break;
        }
    }

    
    cout<<ans<<"\n";
    delete[] a;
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