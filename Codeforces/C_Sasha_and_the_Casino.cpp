#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll k,x,a;
    cin>>k>>x>>a;

    ll p=0;
    for(ll i=0;i<x;i++)
    {
        ll q=(p+k-1)/(k-1);
        p+=q;
        if(p>a) break;
    }
    if(k*(a-p)>a) cout<<"YES\n";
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