#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll M=1000000007;
//a^b
ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a)%M;
        a=(a*a)%M;
        b=b>>1;
    }
    return ans;
}


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

    for(ll i=0;i<n;i++)
    {
        cout<<powr(2,b[i])%M<<"\n";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}