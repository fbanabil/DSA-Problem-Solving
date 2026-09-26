#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    map<char,ll> m;
    for(ll i=0;i<s.length();i++) m[s[i]]++;

    ll ans=0;
    for(auto i:m)
    {
        if(i.first!='?')
        {
            ans+=min(n,i.second);
        }
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}