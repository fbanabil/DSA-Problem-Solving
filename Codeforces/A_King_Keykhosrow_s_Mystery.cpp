#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll lcm(ll a,ll b)
{
    return (a*b)/__gcd(a,b);
}

void solve()
{
    ll n,a,b;
    cin>>a>>b;
    //ll *a=new ll[n];

    cout<<lcm(a,b)<<endl;

    //delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}