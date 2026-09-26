#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve()
{
    ll n;
    cin>>n;
    if(n==1) cout<<1<<"\n";
    else
    {
        ll q=n-3,qq=n-3;
        q/=2;
        cout<<169;
        for(ll j=0;j<qq;j++) cout<<0;
        cout<<"\n";
        cout<<961;
        for(ll j=0;j<qq;j++) cout<<0;
        cout<<"\n";
        cout<<196;
        for(ll j=0;j<qq;j++) cout<<0;
        cout<<"\n";
        for(ll i=0;i<q;i++)
        {
            ll c=3;
            cout<<1;
            for(ll j=0;j<=i;j++) {cout<<0;c++;}
            cout<<6;
            for(ll j=0;j<=i;j++) {cout<<0;c++;}
            cout<<9;
            for(ll j=0;j<n-c;j++) cout<<0;
            cout<<"\n";
        }
        for(ll i=0;i<q;i++)
        {
            ll c=3;
            cout<<9;
            for(ll j=0;j<=i;j++) {cout<<0;c++;}
            cout<<6;
            for(ll j=0;j<=i;j++) {cout<<0;c++;}
            cout<<1;
            for(ll j=0;j<n-c;j++) cout<<0;
            cout<<"\n";
        }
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