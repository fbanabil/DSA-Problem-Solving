#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll a[n],ans=0;
    for(ll i=0;i<n;i++)
    {
        a[i]=int(s[i])-'A'+1;
    }
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        m[a[i]]++;
        if(m[a[i]]==a[i]) ans++;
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