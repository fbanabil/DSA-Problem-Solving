#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


bool t(ll *a, ll n,ll k,ll p)
{
    ll cn=0;

    for(ll i=0;i<n;i++)
    {
        cn+=a[i]/p;
    }

    if(cn>=k) return true;
    return false;
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    ll mx=0;
    for(ll i=0;i<n;i++) cin>>a[i],mx=max(mx,a[i]);

    ll l=1,h=mx,m;
    ll ans=0;
    while(l<=h)
    {
        m=(l+h)/2;
        bool p=t(a,n,k,m);
        //cout<<m<<" "<<p<<"\n";
        if(p)
        {
            ans=max(ans,m);
            l=m+1;
        }
        else h=m-1;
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