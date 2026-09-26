#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++) cin>>a[i];
    vector<ll> v;
    for(ll i=0;i<k;i++)
    {
        ll x;
        cin>>x;
        if(m[x]==0) v.push_back(x);
        m[x]++;
    }

    for(ll i=0;i<v.size();i++)
    {
        for(ll j=0;j<n;j++)
        {
            ll q=pow(2,v[i]);
            if(a[j]%q==0)
            {
                a[j]+=pow(2,v[i]-1);
            }
        }
    }
    for(ll i=0;i<n;i++) cout<<a[i]<<" ";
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