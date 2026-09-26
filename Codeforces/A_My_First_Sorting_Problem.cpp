#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y;
    cin>>x>>y;
    cout<<min(x,y)<<" "<<max(x,y)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}