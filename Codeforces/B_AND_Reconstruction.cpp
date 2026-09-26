#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n-1];
    for(ll i=0;i<n-1;i++) cin>>a[i];
    if(n==2)
    {
        cout<<a[0]<<" "<<a[0]<<"\n";
        return;
    }

    ll ans[n];
    ans[0]=a[0];
    ll k=1;
    for(ll i=1;i<n-1;i++)
    {
        ans[i]=(a[i-1]|a[i]);
        //cout<<a[i-1]<<" "<<a[i]<<" "<<(a[i]|a[i-1])<<"\n";
    }
    ans[n-1]=a[n-2];
    ll f=0;
    for(ll i=0;i<n-1;i++)
    {
        if((ans[i]&ans[i+1])==a[i]) f++;
        //cout<<(ans[i]&ans[i+1])<<"\n";
    }
    //cout<<f<<" ";
    if(f==n-1)
    {
        for(ll i=0;i<n;i++) cout<<ans[i]<<" ";
        cout<<"\n";
    }
    else 
    {
        cout<<"-1\n";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}