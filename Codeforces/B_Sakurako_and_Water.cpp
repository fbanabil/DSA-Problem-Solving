#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n][n];
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<n;j++) cin>>a[i][j];
    }
    map<ll,ll> m;
    for(ll i=0;i<=2*n;i++) m[i]=-10000000000000;

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<n;j++)
        {
           if(a[i][j]<0) m[i-j]=max(m[i-j],abs(a[i][j]));
            //cout<<i<<" "<<j<<"\n";
        }
    }
    ll ans=0;
    for(ll i=-2*n;i<=2*n;i+=1) 
    {
        if(m[i]!=-10000000000000)ans+=m[i];
        //cout<<i<<" "<<m[i]<<"\n";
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