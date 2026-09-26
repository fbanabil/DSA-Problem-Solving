#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    ll q=n;
    for(ll i=n;i>m;i--) cout<<i<<" ",q--;
    ll p=1;
    while(q>0) 
    {
        cout<<p++<<" ";
        q--;
    }
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}