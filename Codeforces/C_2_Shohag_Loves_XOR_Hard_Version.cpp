#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    //ll *a=new ll[n];
    if(n==1)
    {
        cout<<k<<'\n';
        return;
    }

    ll ans=0;

    for(ll i=1;i<min(n,k+1);i++)
    {
        ll p=i^n;
        if(p%n==0 || p%i==0) ans++;
    }

    if(k<n)
    {
        cout<<ans<<"\n";
        return;
    }
    else if(k==n)
    {
        cout<<ans+1<<"\n";
        return;
    }

    ans+=k/n-1;

    for(ll i=n*(k/n);i<=k+(3*n);i+=n)
    {
        ll p=n^i;
        if(p<=k) ans++;
    }
    cout<<ans<<"\n";
    

    //delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}