#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        m[a[i]]++;
    }
    ll f=0;
    for(auto i:m) if(i.second>=k) f=1;
    if(f==1) cout<<k-1<<"\n";
    else cout<<n<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}