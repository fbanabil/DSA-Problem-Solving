#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    //sum of array

    ll sum=0;
    for(ll i=0;i<n;i++) sum+=(a[i]);
    cout<<2*sum<<"\n";


    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    T=1;

    while(T--) solve();
    return 0;

}