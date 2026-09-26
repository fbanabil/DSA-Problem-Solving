#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    set<ll> s;
    vector<ll> v;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        s.insert(x);
    }
    for(auto i:s) v.push_back(i);
    ll ans=v.size();
    // for(ll i=0;i<v.size();i++) cout<<v[i]<<" ";
    // cout<<"\n";
    ll l=0,h=ans;
    ans=0;
    while(l<=h)
    {
        ll mid=(l+h)/2;
        ll p=0;
        for(ll i=0;i<v.size()-mid;i++)
        {
            if(v[i+mid]-v[i]<n)
            {
                ans=mid+1;
                l=mid+1;
                p=1;
                break;
            }
        }
        if(p==0) h=mid-1;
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