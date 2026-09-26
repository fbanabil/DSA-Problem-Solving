#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    vector<ll> v;
    ll k;
    cin>>k;
    for(ll i=0;i<n;i++)
    {
        ll q=a[i]%k;

        cout<<q<<" ";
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