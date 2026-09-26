#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;

    ll x=0;

    for(ll chicken=0;chicken<=n;chicken++)
    {
        for(ll cow=0;cow<=n;cow++)
        {
            if(2*chicken+4*cow==n) x++;
        }
    }
    cout<<x<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}