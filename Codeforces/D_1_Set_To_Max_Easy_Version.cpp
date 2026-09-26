#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,ans=0;
    cin>>n;
    ll a[n],b[n];
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
    }
    
    for(ll i=0;i<n;i++) cin>>b[i];
    
    for(ll i=0;i<n;i++)
    {
        ll f=0;
        for(ll j=i;j<n;j++)
        {
            if(a[j]==b[i])
            {
                f=1;break;
                a[i]=b[i];
            }
            if(b[j]<b[i] || a[j]>b[i]) break;
        }
        for(ll j=i;j>=0;j--)
        {
            if(a[j]==b[i])
            {
                f=1;break;
                a[i]=b[i];
            }
            if(b[j]<b[i] || a[j]>b[i]) break;
        }
        if(f==1) ans++;
        //cout<<ans<<" ";
    }
    if(ans==n) cout<<"YES\n";
    else cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}