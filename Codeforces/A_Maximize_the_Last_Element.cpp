#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll max=-1000000000000000;
    for(ll i=0;i<n;i++)
    {
        if(i%2==0 && ((n-i-1)%2)==0 && a[i]>max) max=a[i];
    }

    cout<<max<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}