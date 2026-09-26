#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,x;
    cin>>n>>x;
    ll max=INT_MIN;
    ll ans=0;
    set<ll> s;

    for(ll i=1;i<=sqrt(n);i++)
    {
        if(n%i==0)
        {
            s.insert(i);
            s.insert(n/i);
        }
    }
    for(auto i:s)
    {
        ll q=(x-1)*i;
        if(n-q<=0) break;
        ll p=__gcd(n-q,i);
        if(p>max) max=p;
    }
    ans=max;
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