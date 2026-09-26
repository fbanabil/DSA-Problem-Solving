#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    vector<ll> a(n),mx(n);
    for(ll i=0;i<n;i++) cin>>a[i];
    ll mm=10000000000000;
    vector<pair<ll,ll>> vp(n);

    for(ll i=0;i<n;i++)
    {
        ll x,y;
        cin>>x>>y;
        vp[i]={x,y};
    }
    for(ll i=0;i<n;i++) mx[i]=100000000000;
    for(ll i=n-1;i>=0;i--)
    {
        mx[i]=min(vp[i].second,mx[i]);
        if(a[i]==1 && i-1>=0) mx[i-1]=mx[i]-1;
        else if(i-1>=0) mx[i-1]=mx[i];
    }

    
    // cout<<endl;

    ll present=0;

    for(ll i=0;i<n;i++)
    {
        if(a[i]==1) present+=1;
        else if(a[i]==-1 && (present+1)<=mx[i]) present++,a[i]=1;
        else if(a[i]==-1) a[i]=0;
        
        if(present<vp[i].first || present>mx[i])
        {
            cout<<-1<<"\n";
            return;
        }

    }

    for(auto i:a) cout<<i<<" ";
    cout<<"\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}