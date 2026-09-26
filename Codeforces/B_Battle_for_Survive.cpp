#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    if(n==2)
    {
        cout<<a[1]-a[0]<<"\n";
        return;
    }
    ll sum=0;
    for(ll i=0;i<n-1;i++)
    {
        if(i!=n-2) sum+=a[i];
        else sum=a[i]-sum;
    }
    cout<<a[n-1]-sum<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}