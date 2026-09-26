#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    vector<ll> v;
    if(n>28)
    {
        v.push_back(26);
        n-=26;
    }
    else
    {
        v.push_back(n-2);
        n=2;
    }

    if(n>27)
    {
        v.push_back(26);
        n-=26;
    }
    else
    {
        v.push_back(n-1);
        n=1;
    }
    v.push_back(n);
    for(ll i=2;i>=0;i--) cout<<char(v[i]+96);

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