#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    ll m;
    cin>>n>>m;
    string s;
    cin>>s;
    map<ll,ll> m1;
    for(ll i=0;i<n;i++) m1[int(s[i]-'A')]++;
    
    ll ans=0;
    // for(auto i:m1)
    // {
    //     cout<<i.first<<" "<<i.second<<"\n";
    // }
    for(ll i=0;i<7;i++)
    {
        if(m1[i]<m) ans+=(m-m1[i]);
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