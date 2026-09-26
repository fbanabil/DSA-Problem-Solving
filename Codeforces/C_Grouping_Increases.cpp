#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,tot=0;
    cin>>n;
    vector<ll> v;
    map<ll,ll> m;
    for(ll i=0;i<n;i++) 
    {
        ll x;
        cin>>x;
        v.push_back(x);
    }
    ll ans=0,min1=INT_MAX,min2=INT_MAX;
    for(ll i=0;i<n;i++)
    {
        if(min1>min2) swap(min1,min2);
        if(v[i]<=min1) 
        {
            min1=v[i];
        }
        else if(v[i]<=min2) min2=v[i];
        else
        {
            ans++;
            min1=v[i];   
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