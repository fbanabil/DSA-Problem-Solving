#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll ans=0;
    if(n==2)
    {
        cout<<min(a[0],a[1])<<"\n";
        return;
    }
    vector<ll> v;
    v.push_back(a[0]);
    v.push_back(a[1]);
    v.push_back(a[2]);
    sort(v.begin(),v.end());
    ans=v[1];
    for(ll i=3;i<n;i++)
    {
        for(ll j=0;j<3;j++)
        {
            if(v[j]==a[i-3])
            {
                v[j]=a[i];
                break;
            }
        }
        sort(v.begin(),v.end());
        ans=max(ans,v[1]);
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