#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    map<char,ll> m;
    string s;
    cin>>s;
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        if(m[s[i]]==0)
        {
            ans+=(n-i);
        }
        m[s[i]]=1;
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