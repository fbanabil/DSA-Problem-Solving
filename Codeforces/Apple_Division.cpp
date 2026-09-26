#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];

    ll sum=0;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        sum+=a[i];
    }

    ll ans=LLONG_MAX;
    for(ll i=0;i<(1<<n);i++)
    {
        ll s=0;
        for(ll j=0;j<n;j++)
        {
            if(i&(1<<j))
            {
                s+=a[j];
            }
        }
        ans=min(ans,abs(sum-2*s));
    }

    cout<<ans<<"\n";

    delete[] a;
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