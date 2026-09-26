#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;

    map<ll,ll> m;
    for(ll i=0;i<s.length();i++)
    {
        m[s[i]]++;
    }

    ll cnt=0;

    for(auto i:m)
    {
        if(i.second%2==1) cnt++;
    }

    if(cnt>1) cout<<"no";
    else cout<<"yes";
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