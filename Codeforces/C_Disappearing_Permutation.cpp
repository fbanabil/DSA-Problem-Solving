#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> checked(1e5);

ll ok(vector<ll> &v,map<ll,ll> &m,ll in)
{
    if(in+1==v[in] && checked[in]==1)
    {
        return 0;
    }
    else if(in+1==v[in]) 
    {
        checked[in]=1;
        return 1;
    }
    checked[in]=1;
    ll jabe=m[in+1];
    m[in+1]=in;
    v[in]=in+1;
    return 1+ok(v,m,jabe);
}


void solve()
{
    ll n;
    cin>>n;
    vector<ll> a(n),q(n);

    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>q[i];
    for(ll i=0;i<1e5;i++) checked[i]=0;
    
    map<ll,ll> m;
    for(ll i=0;i<n;i++) m[a[i]]=i;
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        ans+=ok(a,m,q[i]-1);
        // for(ll i=0;i<n;i++) cout<<a[i]<<" ";
        // cout<<endl;
        cout<<ans<<" ";
    }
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