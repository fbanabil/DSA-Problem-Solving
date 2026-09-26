#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y,n;
    cin>>x>>y>>n;
    ll p=(n*(n-1))/2;
    if(y-p<x) {cout<<"-1\n";return;}
    else
    {
        cout<<x<<" ";
        ll a=y-((n-1)*((n-2)))/2;
        cout<<a<<" ";
        for(ll i=2;i<n;i++)
        {
            a+=(n-i);
            cout<<a<<" ";
        }
        cout<<"\n";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}