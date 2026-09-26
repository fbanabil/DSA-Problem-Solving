#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    vector<pair<ll,ll>> a(n);
    ll fixed[2*n+1];
    map<pair<ll,ll>,ll> mp;
    for(ll i=0;i<=2*n;i++) fixed[i]=0;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i].first;
        cin>>a[i].second;
        if(a[i].first==a[i].second) fixed[a[i].first]=1;
        mp[a[i]]++;
    }
    
   // cout<<"\n";
    for(ll i=1;i<2*n+2;i++)
    {
        fixed[i]+=fixed[i-1];
    }
   // for(ll i=0;i<=5;i++) cout<<fixed[i]<<" ";
    for(auto x:a)
    {
        ll p=x.first;
        ll q=x.second;
        if(p==q)
        {
            if(mp[x]==1) cout<<1;
            else cout<<0;
            continue;
        }
        ll sum1=fixed[q]-fixed[p-1];
        ll sum2=x.second-x.first+1;
        //cout<<sum1<<" "<<sum2<<"\n";
        if(sum1<sum2) cout<<1;
        else cout<<0;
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