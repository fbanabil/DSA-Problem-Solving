#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    ll q=0;
    for(ll i=1;i<n;i+=2)
    {
        q+=(a[i]-a[i-1]);
    }
    cout<<q;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
   // cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}