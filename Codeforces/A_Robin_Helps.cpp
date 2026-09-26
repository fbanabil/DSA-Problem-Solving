#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll sum=0,ans=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]>=k) sum+=a[i];
        if(a[i]==0 && sum>0)
        {
            ans++;
            sum--;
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