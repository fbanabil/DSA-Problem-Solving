#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll cmin=0,cplus=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='+') cplus++;
        else cmin++;
    }
    ll ans=abs(cplus-cmin);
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