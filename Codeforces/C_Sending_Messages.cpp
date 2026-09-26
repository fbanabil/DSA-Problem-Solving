#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,x,y;
    cin>>n>>k>>x>>y;
    ll a[n+1];
    a[0]=0;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    ll p=0;
    for(ll i=1;i<=n;i++)
    {
        if(x*(a[i]-a[i-1])>y) p+=y;
        else p+=x*(a[i]-a[i-1]);
    }
    if(k>p) cout<<"YES\n";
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