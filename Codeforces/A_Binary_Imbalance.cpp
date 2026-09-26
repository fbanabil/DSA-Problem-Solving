#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    string s;
    cin>>n>>s;
    ll c0=0,c1=0,f=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='0') c0++;
        else c1++;
        if(i>0 && s[i]!=s[i-1])
        {
            cout<<"YES\n";
            return;
        }
    }
    if(c0>c1) cout<<"YES\n";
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