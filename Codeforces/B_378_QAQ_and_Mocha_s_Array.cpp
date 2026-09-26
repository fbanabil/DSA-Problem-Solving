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
    map<ll,ll> m;

    ll q=a[0],f=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]%q==0) m[i]=1;
        if(f==0 && a[i]%q!=0)
        {
            f=i;
        }
    } 
    q=a[f];
    for(ll i=0;i<n;i++)
    {
        if(a[i]%q==0) m[i]=1;
    }
    if(m.size()==n) cout<<"Yes\n";
    else cout<<"No\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}