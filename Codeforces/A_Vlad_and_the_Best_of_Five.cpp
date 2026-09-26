#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll a=0,b=0;
    for(ll i=0;i<s.size();i++)
    {
        if(s[i]=='A') a++;
        else b++;
    }
    if(a>b) cout<<"A\n";
    else cout<<"B\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}