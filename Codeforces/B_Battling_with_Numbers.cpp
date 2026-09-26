#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll M=998244353;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n;
    cin>>n;
    ll p=1;
    ll a[n];
    map<ll,ll> m1,m2;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        m1[a[i]]=x;
        m2[a[i]]=0;
    }
    ll s;
    cin>>s;
    ll b[s];
    for(ll i=0;i<s;i++) cin>>b[i];
    for(ll i=0;i<s;i++)
    {
        ll x;
        cin>>x;
        m2[b[i]]=x;
    }
    ll f=0;
    for(auto i:m2)
    {
        if(m1[i.first]==0 || m1[i.first]<i.second)
        {
            f=1;
            break;
        }
    }
    if(f==1) cout<<0<<"\n";
    else
    {
        for(auto i:m1)
        {
            if(i.second>m2[i.first])
            {
                p=(p*2)%M;
            }
        }
        cout<<p;
    }
    
    return 0;
}