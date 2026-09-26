#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,x,p;
    cin>>n>>x>>p;
    ll q=0;
    ll atleast=n-x;
    //ll ppp=300000;
    ll qqq=min(p,4*n);
    // if(x==0)
    // {
    //     cout<<"Yes\n";
    //     return;
    // }
    for(ll i=1;i<=qqq;i++)
    {
        ll ss=(i*(i+1))/2;
        if((ss==atleast) || (ss-atleast)%n==0)
        {
            cout<<"Yes\n";
            return;
        }
    }
    cout<<"No\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}