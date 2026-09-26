#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    for(ll i=0;i<n;i++) {cin>>a[i];b[i]=a[i];}
    sort(a,a+n);

    ll pre[n+1],p=0;
    for(ll i=0;i<n;i++) 
    {
        p+=a[i];
        pre[i]=p;
    }
    map<ll,ll> m;
    for(ll i=n-1;i>=0;i--)
    {
        if(i==n-1)
        {
            m[a[i]]=i;
        }
        else if(a[i]!=a[i+1])
        {
            if(pre[i]>=a[i+1]) m[a[i]]=m[a[i+1]];
            else m[a[i]]=i;
        }
    }
    for(ll i=0;i<n;i++) cout<<m[b[i]]<<" ";
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}