#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void pr(ll *a,ll n)
{
    ll dif=0;
    for(ll i=0;i<n-1;i++) dif+=a[i+1]-a[i];
    cout<<abs(dif)<<"\n";
    for(ll i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<"\n"; 
}

void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    if(a[0]==-1 && a[n-1]==-1) 
    {
        a[0]=0;
        a[n-1]=0;
    } 
    else if(a[0]==-1) 
    {
        a[0]=a[n-1];    
    } 
    else if(a[n-1]==-1) 
    {        
        a[n-1]=a[0];
    }

    for (ll i=1;i<n-1;i++) 
    {
        if(a[i]==-1) a[i]=0;
    }

    pr(a,n);

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    ll T;
    cin>>T;

    while(T--) solve();
    return 0;

}