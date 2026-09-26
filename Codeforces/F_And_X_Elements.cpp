#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,x;
    cin>>n>>x;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    //sort(a,a+n);

    ll v=0;
    ll k=0;
    for(ll i=0;i<n;i++)
    {
        if(k<x) v=v&a[i],k++;
        else v=v|a[i];
    }
    cout<<v<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}