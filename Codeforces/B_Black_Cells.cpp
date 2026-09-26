#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    if(n==1) 
    {
        cout<<1<<"\n";
        return;
    }

    ll l=1,h=1e18+5,mid,ans=10000000000000;
    while(l<=h)
    {
        mid=(l+h)/2;
        ll f=0;
        if(n%2==0) f=1;
        for(ll i=1;i<n;i++)
        {
            if(a[i]-a[i-1]<=mid)
            {
                i++;
                continue;
            }
            else f++;
        }
        if(f<=1) 
        {
            ans=mid;
            h=mid-1;
        }
        else l=mid+1; 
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