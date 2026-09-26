#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n],b[k];
    ll mi=INT_MAX;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        mi=min(mi,a[i]);
    }
    for(ll i=0;i<k;i++)
    {
        ll x;
        cin>>x;
        if(x>=mi) cout<<mi-1<<" ";
        else cout<<x<<" ";
    }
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