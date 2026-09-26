#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    ll a[n],b[m];
    map<ll,ll> m1,m2;
    set<ll> s;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        m1[a[i]]++;
    }

    for(ll i=0;i<m;i++)
    {
        cin>>b[i];
        m2[b[i]]++;
    }
    ll u1=0,u2=0;
    for(auto i:m1)
    {
        if(i.first<=k)
        {
            s.insert(i.first);
            if(m2[i.first]==0)
            {
                u1++;
            }
            if(u1>k/2)
            {
                cout<<"NO\n";
                return;
            }
        }
    }
    for(auto i:m2)
    {
        if(i.first<=k)
        {
            s.insert(i.first);
            if(m1[i.first]==0)
            {
                u2++;
            }
            if(u2>k/2)
            {
                cout<<"NO\n";
                return;
            }
        }
    }

    if(s.size()==k)
    {
        cout<<"YES\n";
    }
    else cout<<"NO\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}