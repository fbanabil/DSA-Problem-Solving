#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    map<ll,ll> pre;
    vector<ll> l,r;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    string s;
    cin>>s;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='L') l.push_back(i);
        else r.push_back(i);
    }
    ll ans=0;
    while(l.size()>0 && r.size()>0)
    {
        if(r[r.size()-1]<l[0]) break; 
        ans+=(pre[r[r.size()-1]]-pre[l[0]-1]);
        r.erase(r.end()-1);
        l.erase(l.begin());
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