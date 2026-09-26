#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;ll p=0;
    string s;
    vector<ll> v;
    for(ll i=0;i<n;i++) 
    {
        ll f=0;
        cin>>s;
        for(ll j=0;j<n;j++) if(s[j]=='1') f++;
        if(f!=0) v.push_back(f);
    }
    if(v[0]==v[1]) cout<<"SQUARE\n";
    else cout<<"TRIANGLE\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}