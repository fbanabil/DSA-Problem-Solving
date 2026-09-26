#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,l,r;
    cin>>n>>l>>r;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> pre;
    ll p1=1,p2=0;

    for(ll i=0;i<n;i++) pre[i+1]=pre[i]+a[i];
    ll ans=0;
    while(p1<=n)
    {
        ll x=pre[p1]-pre[p2];
        if(x>=l && x<=r)
        {
            ans++;
            p2=p1;
        }
        else if(x>r)
        {
            while(pre[p1]-pre[p2]>r)
            {
                p2++;
            }
        }
        else p1++;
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