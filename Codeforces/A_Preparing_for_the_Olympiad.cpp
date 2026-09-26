#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    ll *b=new ll[n];

    for(ll i=0;i<n;i++) cin>>a[i];;
    for(ll i=0;i<n;i++) cin>>b[i];

    ll ans=0;
    for(ll i=0;i<n-1;i++)
    {
        if(a[i]>b[i+1]) ans+=(a[i]-b[i+1]);
    }

    ans+=a[n-1];
    cout<<ans<<'\n';


    delete[] b;
    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}