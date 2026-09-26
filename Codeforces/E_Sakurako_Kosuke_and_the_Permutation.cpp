#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,ans=0;
    cin>>n;
    ll m[n+1];
    ll a[n+1];
    a[0]=0;
    for(ll i=1;i<=n;i++) cin>>a[i],m[a[i]]=i;
    for(ll i=1;i<=n;i++)
    {
        if(a[i]==i || a[a[i]]==i)
        {
            continue;
        } 
        ans++;
        ll pos1=m[i];
        ll pos2=a[i];
        //cout<<pos1<<" "<<pos2<<"\n";
        m[i]=pos2;
        m[a[a[i]]]=pos1;
        swap(a[pos1],a[pos2]);
    }
    cout<<ans<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}