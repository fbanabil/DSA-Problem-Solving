#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    char c=s[0];
    ll q=s[0];
    ll a=s[1]-'0';
    for(ll i=1;i<=8;i++)
    {
        if(i==a) continue;
        cout<<c<<i;
        cout<<"\n";
    }

    for(ll i=97;i<97+8;i++)
    {
        if(i==q) continue;
        cout<<char(i)<<a<<"\n";
    }

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}