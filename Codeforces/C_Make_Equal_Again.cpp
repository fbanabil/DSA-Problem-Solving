#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll c=1,b=1;
    for(ll i=1;i<n;i++) 
    {
        if(a[i]==a[i-1]) c++;
        else break;
    }

    for(ll i=n-2;i>=0;i--)
    {
        if(a[i]==a[i+1]) b++;
        else break;
    }
    ll ans;
    if(b==n)
    {
        cout<<0<<"\n";
        return;
    }
    if(a[0]==a[n-1])
    {
        ans=n-(c+b);
    }
    else ans=min(n-c,n-b);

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