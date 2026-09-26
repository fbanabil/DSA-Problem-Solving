#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    map<ll,ll> m;
    cin>>n;
    for(ll i=0;i<n-1;i++)
    {
        ll a,b;
        cin>>a>>b;
        m[a]++;m[b]++;
    }
    ll ans=0;
    for(auto i:m)
    {
        //cout<<i.first<<" "<<i.second<<"\n";
        if(i.second==1) ans++;
    }
    ans=(ans+1)/2;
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