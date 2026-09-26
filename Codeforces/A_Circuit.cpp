#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[2*n];
    for(ll i=0;i<2*n;i++) cin>>a[i];
    ll c1=0,c2=0;

    for(ll i=0;i<2*n;i+=1)
    {
        if(a[i]==1) c1++;
        if(a[i]==0) c2++;
    }
    ll c=c1;
    if(c1>n) c1=n-(c1-n);
    cout<<n-c/2-c2/2<<" "<<c1<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}