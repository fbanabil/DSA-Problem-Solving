#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll  p=a[0];
    a[0]--;
    ll ans=a[0];
    for(ll i=1;i<n;i++)
    {
        if(a[i]<=p) p=a[i];
        else 
        {
            ans+=(a[i]-p);
            p=a[i];
        }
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