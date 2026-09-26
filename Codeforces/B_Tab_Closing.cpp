#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;



void solve()
{
    ll a,b,n;
    cin>>a>>b>>n;

    if(a/n>=b)
    {
        cout<<1<<"\n";
    }
    else if(a>b) cout<<2<<"\n";
    else cout<<1<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}