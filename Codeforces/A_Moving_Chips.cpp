#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    ll f1=-1,f2=0;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        if(f1==-1 && a[i]==1) f1=i;
        if(a[i]==1) f2=i;
    }
    ll ans=0;
    for(ll i=f1;i<=f2;i++) if(a[i]==0) ans++;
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