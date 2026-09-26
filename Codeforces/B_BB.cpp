#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n;
    cin>>n;

    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll b[65];
    for(ll i=0;i<65;i++) b[i]=0;
    
    for(ll i=0;i<n;i++)
    {
        ll p=0;
        while(a[i])
        {
            if(a[i]&1) b[p]++;
            a[i]=a[i]>>1;
            p++;
        }
    }

    //for(ll i=0;i<65;i++) cout<<b[i]<<" ";

    ll ans[n];

    for(ll i=0;i<n;i++)
    {
        ll val=0;
        for(ll j=0;j<65;j++)
        {
            // cout<<b[j]<<"\n";
            if(b[j]>0) val+=pow(2,j);
            if(b[j]>0) b[j]--;
        }
        ans[i]=val;
    }

    for(ll i=0;i<n;i++) cout<<ans[i]<<" ";
    
    return 0;
}