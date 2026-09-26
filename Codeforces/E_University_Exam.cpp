#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    if(n>=18 && (n+k)>=60) cout<<"Passed";
    else cout<<"Failed";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}