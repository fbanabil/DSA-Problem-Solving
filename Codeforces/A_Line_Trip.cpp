#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    n++;
    a[0]=0;
    for(ll i=1;i<n;i++) cin>>a[i];
    ll ans=0;
    for(ll i=1;i<n;i++)
    {
        if(k>a[i])
        {
            ll p=a[i]-a[i-1];
            ans=max(p,ans);
        }
        else if(a[i]>=k)
        {
            ll p=k-a[i-1];
            ans=max(ans,p);
            cout<<ans<<"\n";
            return;
        }
    }
    ll p=2*(k-a[n-1]);
    ans=max(p,ans);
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