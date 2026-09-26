#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void sum(ll a[],ll n,ll k)
{   
    if(k<=n)
    {
        for(ll i=0;i<k-1;i++) if(a[i]==0) a[i]=-1;
        a[k-1]=200;
        if(k<n) a[k]=-400;
        for(ll i=k+1;i<n;i++) a[i]=-1;
        return;
    }
    else
    {
        sum(a,n-1,k-n)  ;
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k;
        cin>>n>>k;
        ll a[n];
        for(ll i=0;i<n;i++) a[i]=0;
        sum(a,n,k);
        for(ll i=0;i<n;i++) if(a[i]==0) a[i]=1000;
        for(ll i=0;i<n;i++) cout<<a[i]<<" ";
        cout<<"\n";
    }
    return 0;
}