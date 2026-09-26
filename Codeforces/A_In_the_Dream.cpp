#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;

    if((2*min(a,b)+2)<max(a,b))
    {
        cout<<"NO\n";
        return;
    }

    ll p=c-a,q=d-b;

    if((2*min(p,q)+2)<max(p,q))
    {
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}