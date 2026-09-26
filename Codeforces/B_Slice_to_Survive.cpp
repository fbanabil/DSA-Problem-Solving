#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll p(ll n)
{
    ll cnt=0;
    while(1 && n>1)
    {
        if(n&1)
        {
            n=n/2+1;
        }
        else n=n/2;

        cnt++;
        if(n<=1) break;
    }
    return cnt;
}


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    ll ans=1+min(min(p(c)+p(b),p(a-c+1)+p(b)),min(p(d)+p(a),p(b-d+1)+p(a)));
    cout<<ans<<"\n";

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}