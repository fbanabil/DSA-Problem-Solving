#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll cntk(ll n)
{
    ll p=sqrt(n);
    return n-p;
}


void solve()
{
    ll k;
    cin>>k;
    ll l=1,h=3e18,m,ans=0;
    while(l<=h)
    {
        m=(l+h)/2;
        ll p=cntk(m);

        if(p>=k)
        {
            ans=m;
            h=m-1;
        }
        else l=m+1;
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