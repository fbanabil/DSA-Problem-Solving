#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll sum=0;
    map<ll,ll> m;
    ll a[n];
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        if(x==0)
        {
            ans++;
            m.clear();
            sum=0;
            continue;
        }

        sum+=x;
        m[sum]++;
        if(m[sum]>1 || sum==0)
        {
            ans++;
            m.clear();
            sum=0;
            continue;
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