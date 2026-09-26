#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;

    ll ans=0;
    ans+=k;

    ans+=3*(m/4);
    if(m%4!=0) ans+=m%4;
    ll avail=0;

    if(m%4==1) avail=0;
    if(m%4==2) avail=1;
    if(m%4==3) avail=1;
    if(avail>=n)
    {
        cout<<ans<<"\n";
        return;
    }
    //cout<<ans<<"\n";
    n-=avail;
    ans+=(n/2);
    if(n%2==1) ans++;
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