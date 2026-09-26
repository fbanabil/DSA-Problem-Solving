#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll f=0,a1=n,a2=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='A' && f==0) f=1,a1=i;
        if(s[i]=='B') a2=i;
    }

    if(a2>a1) cout<<a2-a1<<"\n";
    else cout<<0<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}