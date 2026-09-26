#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll ans=s[0]-'0'+s[2]-'0';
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