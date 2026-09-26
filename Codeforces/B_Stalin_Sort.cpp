#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll csoto,cboro,ans=1000000000000;
    for(ll i=0;i<n;i++)
    {
        csoto=0,cboro=0;
        for(ll j=0;j<n;j++)
        {
            if(j<i && a[j]<a[i]) csoto++;
            if(a[j]>a[i]) cboro++;
        }
        ans=min(ans,csoto+cboro);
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