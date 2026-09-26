#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll even=0,odd=0;
    ll a[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(ll i=2;i<1e18;i*=2)
    {
        set<ll> s;
        for(ll j=0;j<n;j++)
        {
            s.insert(a[j]%i);
        }
        if(s.size()==2)
        {
            cout<<i<<"\n";
            return;
        }
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}