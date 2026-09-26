#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll ans=1,f=0;
    for(ll i=0;i<s.length()-1;i++)
    {
        if(s[i]=='1' && s[i+1]=='0') ans++;
        else if(s[i]=='0' && s[i+1]=='1' && f==0)
        {
            f=1;
        } 
        else if(s[i]!=s[i+1]) ans++;
    }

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