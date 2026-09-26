#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll f=0;
    for(ll i=0;i<n;i++)
    {
        if(i==0)
        {
            if(a[i]!=1 && a[i]!=2) f=1;
        }
        else if(i==n-1)
        {
            if(a[i]!=n && a[i]!=n-1) f=1;
        }
        else if(a[i]!=i && a[i]!=i+1 && a[i]!=i+2) f=1;
    }
    if(f==0) cout<<"YES\n";
    else cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}