#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,p;
    cin>>n>>k>>p;

    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    map<ll,vector<ll>> m;

    for(ll i=0;i<n;i++)
    {
        m[a[i]%p].push_back(a[i]);
    }
    ll ans=0;
    for(auto i:m)
    {
        map<ll,ll> mp;
        for(ll j=0;j<i.second.size();j++) i.second[j]=i.second[j]%k;
        for(auto j:i.second) mp[j]++;

        for(auto j:mp)
        {
            ll q=k-j.first;;
            ll p=mp[0]-1,p1=mp[q]-1;
            if(j.first==0) ans+=(p*(p+1)/2);
            else if(q==k/2 && k%2==0) ans+=(p1*(p1+1)/2);
            else if(q<=k/2) ans+=(mp[q]*mp[j.first]);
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