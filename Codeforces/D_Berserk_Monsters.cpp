#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

    map<ll,vector<ll>> m;
    
    if(n==1)
    {
        cout<<"0\n";
        return;
    }
    for(ll i=0;i<=n+1;i++)
    {
        if(i==0)
        {
            m[0].push_back(0);
            m[0].push_back(10000000000000);
            m[0].push_back(0);
            m[0].push_back(1);
        }
        else if(i==n+1)
        {
            m[i].push_back(0);
            m[i].push_back(10000000000000);
            m[i].push_back(n);
            m[i].push_back(n+1);
        }
        else
        {
            m[i].push_back(a[i-1]);
            m[i].push_back(b[i-1]);
            m[i].push_back(i-1);
            m[i].push_back(i+1);
        }
    }
    vector<ll> v;
    ll ans=0;
    for(ll i=0;i<n;i++) v.push_back(i+1);

    for(ll j=0;j<n;j++)
    {
        set<ll> s;
        for(ll i=0;i<v.size();i++)
        {
            ll q=v[i];
            ll d=0;
            if(m[q][2]!=0) d+=m[m[q][2]][0];
            if(m[q][3]!=n+1) d+=m[m[q][3]][0];
            if(d>m[q][1])
            {
                s.insert(q);
            }
        }       
        cout<<s.size()<<" ";
        v.clear();
        for(auto i:s)
        {
            if(m[i][2]!=0)
            {
                m[m[i][2]][3]=m[i][3];
                if(s.count(m[i][2])==0) v.push_back(m[i][2]);
            }
            if(m[i][3]!=n+1)
            {
                m[m[i][3]][2]=m[i][2];
                if(s.count(m[i][3])==0) v.push_back(m[i][3]);
            }
        }
    }
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}