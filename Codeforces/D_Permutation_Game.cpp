#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,pb,ps;
    cin>>n>>k>>pb>>ps;

    ll a[n],b[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];
    ll ans1=-1;
    ll avail=0,pr=0,q=pb-1;
    for(ll i=0;i<n;i++)
    {
        if(k-i<0) break;
        pr=avail+((k-i)*b[q]);
        ans1=max(ans1,pr);
        avail+=b[q];
        q=a[q]-1;
    }

    ll ans2=-1;
    avail=0,pr=0,q=ps-1;
    for(ll i=0;i<=n;i++)
    {
        if(k-i<0) break;
        pr=avail+((k-i)*b[q]);
        ans2=max(ans2,pr);
        avail+=b[q];
        q=a[q]-1;
    }
    //cout<<ans1<<" "<<ans2<<"\n";
    if(ans1>ans2) cout<<"Bodya\n";
    else if(ans2>ans1)cout<<"Sasha\n";
    else cout<<"Draw\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}