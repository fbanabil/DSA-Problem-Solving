#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll min1(ll a,ll b,ll c,ll d) {return min(a,min(b,min(c,d)));}


void solve()
{
    ll n,m,p;
    cin>>n>>m>>p;

    ll w;
    cin>>w;
    ll a[w];
    for(ll i=0;i<w;i++) cin>>a[i];

    vector<ll> mlt;

    for(ll i=1;i<=n;i++)
    {
        for(ll j=1;j<=m;j++)
        {
            ll r=min1(p,n-p+1,n-i+1,i);
            ll c=min1(p,m-p+1,m-j+1,j);
            mlt.push_back(r*c);
        }
    }
    ll ans=0;

    sort(a,a+w,greater<ll>());
    sort(mlt.begin(),mlt.end(),greater<ll>());

    for(ll i=0;i<w;i++)
    {
        ans+=(mlt[i]*a[i]);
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