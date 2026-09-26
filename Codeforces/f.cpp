#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;

    ll up=(a+b-c)*(a-b+c)*(-a+b+c);
    ll down=4*(a+b+c);
    ll gc=__gcd(up,down);
    cout<<(up/gc)<<"/"<<down/gc<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}