#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    string s;
    cin>>s;
    ll n=s.length();
    ll tot=0,x=0;
    map<ll,ll> m;
    for(ll i=n-1;i>=0;i--)
    {
        if(s[i]=='0') x++;
        else 
        {
            m[i]=x;
            x=0;
        }
    }

    ll ans=0;
    ll t=0;
    for(ll i=0;i<n-1;i++)
    {
        if(s[i]=='1') t++;
        if(s[i+1]=='0' && s[i]=='1')
        {
            ll length=t+1;
            ans+=(m[i]*length);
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