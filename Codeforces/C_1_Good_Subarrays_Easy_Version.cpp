#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n+2];
    a[0]=0;
    for(ll i=1;i<=n;i++) cin>>a[i];
    a[n+1]=-1;
    ll l=1,r=1,last=0,ans=0;

    for(ll i=1;i<=n+1;i++)
    {
        if(i-l+1<=a[i]) continue;
        
        ll p=i-l;
        //cout<<p<<" "<<i<<"\n";
        ll q=(p*(p+1))/2;
        ll w=0;
        if(last>=l)
        {
            ll pp=last-l+1;
            ll qq=(pp*(pp+1))/2;
            w=qq;
        }
        q-=w;
        ans+=q;
        last=i-1;
        l+=(p+1-a[i]);
       // cout<<i<<" "<<p<<" "<<l<<" "<<last<<" "<<q<<"\n";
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