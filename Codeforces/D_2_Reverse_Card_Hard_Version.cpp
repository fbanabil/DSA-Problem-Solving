#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m;
    cin>>n>>m;
    ll a=min(n,m),b=max(n,m);
    ll ans=0;
    map<pair<ll,ll>,ll> vis;
    for(ll i=2;i<=b;i++)
    {
        ll p=i*i;
        vector<ll> v;
        for(ll j=1;j<=i;j++)
        {
            if(p%j==0) 
            {
                v.push_back(p/j);
                v.push_back(j);
            }
        }
        // cout<<i<<" : ";
        // for(auto j:v) cout<<j<<" ";
        // cout<<"\n"; 
        for(ll j=0;j<v.size();j++)
        {
            ll b1=i,a1=v[j]-b1;
            if(vis[{b1,a1}]==1 || vis[{a1,b1}]==1 ) continue;

            if(a1<=0) continue;
            if(a1==b1 && a1<=a)
            {
                //cout<<a1<<" "<<b1<<"\n";
                ans++;
                continue;
            }
            if(a1<a && b1<b) 
            {
                //cout<<a1<<" "<<b1<<"\n";
                ans++;
            }
            if(a1<b && b1<a) 
            {
                //cout<<b1<<" "<<a1<<"\n";
                ans++;
            }
            vis[{a1,b1}]=1;
            //cout<<"\n"<<ans<<"\n\n";
        }
    }

    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}