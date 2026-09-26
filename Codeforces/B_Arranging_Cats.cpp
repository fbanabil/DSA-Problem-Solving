#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s1,s2;
    cin>>s1>>s2;
    ll ans=0,c1=0,c2=0;
    for(ll i=0;i<n;i++)
    {
        if(s1[i]=='1') c1++;
        if(s2[i]=='1') c2++;
        if(s2[i]=='0' && s1[i]=='1') ans++;
    }
    if(c2>c1) ans+=c2-c1;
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