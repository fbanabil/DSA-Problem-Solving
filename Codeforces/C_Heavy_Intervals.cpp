#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n],c[n];
    vector<pair<ll,ll>> v1;
    set<ll>s;
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        v1.push_back(make_pair(a[i],0));
    }
    sort(a,a+n,greater<int>());
    for(ll i=0;i<n;i++) 
    {
        cin>>b[i];
        s.insert(b[i]);
    }

    for(ll i=0;i<n;i++) 
    {
        cin>>c[i];
    }
    vector<ll> vv;
    for(ll i=0;i<n;i++)
    {
        auto it = s.lower_bound(a[i]);
        vv.push_back(*it-a[i]);
        //cout<<*it<<" ";
        s.erase(*it);
    }
    ll ans=0;
    sort(c,c+n,greater<int>());
    sort(vv.begin(),vv.end());
    for(ll i=0;i<n;i++)
    {
        ans+=vv[i]*c[i];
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