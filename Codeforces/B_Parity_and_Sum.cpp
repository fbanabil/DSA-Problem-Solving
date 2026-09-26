#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    ll cn0=0,cn1=0,mx=-1,mx11=-1;
    
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]&1) cn1++;
        else cn0++;
        mx=max(mx,a[i]);
        if(a[i]&1)
        {
            mx11=max(a[i],mx11);
        }
    }
    if(cn0==n || cn1==n)
    {
        cout<<0<<"\n";
        return;
    }

    ll f=0;
    sort(a,a+n);
    for(ll i=0;i<n;i++)
    {
        if(a[i]%2==0 && a[i]<mx11) 
        {
            mx11=mx11+a[i];
            f++;
        }
    }

    if(f==cn0)
    {
        cout<<cn0<<"\n";
    }
    else cout<<cn0+1<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}