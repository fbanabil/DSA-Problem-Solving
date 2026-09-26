#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b;
    cin>>a>>b;
    if(a%2==0 && a/2!=b) cout<<"Yes\n";
    else if(b%2==0 && b/2 !=a) cout<<"Yes\n";
    else cout<<"No\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}