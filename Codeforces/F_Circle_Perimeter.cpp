#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



void solve()
{
    ll r;
    cin>>r;
    ll ans=0;
    ll p=r*r,q=(r+1)*(r+1);
    ll c=0;
    for(ll x=0;x<=r+1;x++)
    {
        ll y=sqrt(p-(x*x));
        for(;x*x+y*y<(r+1)*(r+1);y++)
        {
            ll pp=(x*x)+(y*y);
            //cout<<p<<" "<<q<<" "<<pp<<"\n";
            if(pp>=p && pp<q)
            {
                if(x==0) c++;
                ans++;
            }
        }
    }

    cout<<4*ans-(4*c)<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}