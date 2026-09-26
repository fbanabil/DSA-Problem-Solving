#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll ans=0;
    sort(a,a+n,greater<ll>());

    for(ll i=1;i<n;i+=2)
    {
        if(a[i-1]-a[i]<=k)
        {
            ll p=min(k,a[i-1]-a[i]);
            a[i]+=p;
            k-=p;
        }
        else 
        {
            a[i]+=k;
            k=0;
        }
        if(k==0) break;
    }

    ll al=0,b=0;
    for(ll i=0;i<n;i++)
    {
        if(i&1) al+=a[i];
        else b+=a[i];
    }


    cout<<-(al-b)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}