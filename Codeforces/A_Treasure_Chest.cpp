#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,y;
    cin>>n>>y>>k;
    if(n>=y) cout<<n<<"\n";
    else
    {
        ll p=n+k;
        //cout<<p;
        if(p>=y) cout<<y<<"\n";
        else
        {
            ll b=y-p;
            cout<<2*y-p<<"\n";
        }
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}