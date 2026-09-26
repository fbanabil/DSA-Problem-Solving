#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll suf[n];

    ll sum=0;
    for(ll i=n-1;i>=0;i--)
    {
        sum+=a[i];
        suf[i]=sum;
    }

    ll q=1;
    ll ans=a[0];

    for(ll i=1;i<n;i++)
    {
        if(suf[i]>0) {ans+=(a[i]*(q+1));q++;}
        else ans+=(a[i]*q);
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