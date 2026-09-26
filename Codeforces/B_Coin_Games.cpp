#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    vector<char> v;
    ll f=0;
    for(ll i=0;i<n;i++) 
    {
        v.push_back(s[i]);
        if(s[i]=='U') f++;
    }
    // while(v.size()>2)
    // {

    // }

    // ll k=0;
    // for(ll j=0;j<s.length();j++) if(s[j]=='D') k=1;
    // //cout<<k<<"\n";
    // if(k==1) cout<<"NO\n";
    // else cout<<"YES\n";
    if(f&1) cout<<"YES\n";
    else cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}