#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll f=0;
    for(ll i=1;i<s.length();i++)
    {
        if(s[0]!=s[i])
        {
            swap(s[0],s[i]);
            f=1;
            break;
        }
    }
    if(f==0) cout<<"NO\n";
    else
    {
        cout<<"YES\n";
        cout<<s<<"\n";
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