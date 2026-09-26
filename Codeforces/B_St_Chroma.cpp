#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];


    ll x;
    cin>>x;

    for(ll i=0;i<x;i++) cout<<i<<" ";
    for(ll i=n-1;i>=x;i--) cout<<i<<" ";
    cout<<"\n";


    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}