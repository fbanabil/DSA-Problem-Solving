#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,d,p=0,ans=0;
    cin>>n>>k>>d;
    ll a[n],b[k];
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
    }
    for(ll i=0;i<k;i++) cin>>b[i];
    ll dd=d;
    if(dd>100000) dd=100000;
    for(ll i=0;i<dd;i++)
    {
        ll q=i%k;
        q=b[q];
        ll avail=d-i-1;
        ll aa=avail/2;
        ll qq=0;
        for(ll i=0;i<n;i++) 
        {
            //cout<<a[i]<<" ";
            if(a[i]==i+1) qq++;
            if(i<q) a[i]++;
        }
        //cout<<"\n";
        ans=max(ans,qq+aa);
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