#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    double sum=0,avg=0,x=0;
    double a[n];
    for(ll i=0;i<n;i++) cin>>a[i],sum+=a[i];
    sort(a,a+n);
    if(n<=2)
    {
        cout<<"-1\n";
        return;
    }
    double avgh=sum/(2*n);
    ll cnt=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]<avgh) cnt++;
    }

    if(cnt>(n/2))
    {
        cout<<0<<"\n";
        return;
    }

    double q=a[n/2];
    ll ans=(2*n*q)-sum;
    if(ans+1>=0) cout<<ans+1<<"\n";
    else cout<<"-1\n"; 


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}