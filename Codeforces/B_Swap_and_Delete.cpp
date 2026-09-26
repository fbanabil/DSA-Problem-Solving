#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll c1=0,c0=0;
    ll n=s.length();
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='0') c0++;
        else c1++;
    }
    ll ans=n;
    //cout<<ans<<" "<<c0<< "\n";
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='1')
        {
            if(c0>0) c0--,ans--;
            else break;
        }
        if(s[i]=='0')
        {
            if(c1>0) c1--,ans--;
            else break;
        }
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