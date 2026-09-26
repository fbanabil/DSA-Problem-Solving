#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll ans=INT_MIN,y=0;
    for(ll i=1;i<n;i++)
    {
        ll p=__gcd(n,i)+i;
        if(p>ans) ans=p,y=i;
    }
    cout<<y<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}