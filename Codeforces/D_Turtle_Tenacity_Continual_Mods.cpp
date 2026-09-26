#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,min=INT_MAX;
    cin>>n;
    vector<ll> a;
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        a.push_back(x);
        if(x<min) min=x;
        m[x]++;
    }
    ll q=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]%min!=0) q=1;
    }
    if(m[min]==1 || q==1) cout<<"YES\n";
    else cout<<"NO\n";
    
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}