#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll an=0;
    for(ll i=0;i<s.length();i++)
    {
        an+=(s[i]-'0');
    }
    cout<<an<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}