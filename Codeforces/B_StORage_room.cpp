#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    map<pair<ll,ll>,bitset<30>> mb;
    ll a[n][n];
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<n;j++)
        {
            cin>>a[i][j];
        }
    }

    bitset<30> mbs[n];
    for(ll i=0;i<n;i++) mbs[i].set();

    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<n;j++)
        {
            if(j>i)
            {
                bitset<30> bb(a[i][j]);
                for(ll k=0;k<30;k++)
                {
                    if(bb[k]==0)
                    {
                        mbs[i][k]=0;
                        mbs[j][k]=0;
                    }
                }
                
            }
        }
    }
    vector<ll> v;
    for(ll i=0;i<n;i++)
    {
        ll p=mbs[i].to_ulong();
        v.push_back(p);
    }
    for(ll i=0;i<n;i++)
    {
        for(ll j=0;j<n;j++)
        {
            if(i!=j && (v[i]|v[j])!=a[i][j])
            {
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
    for(ll i=0;i<n;i++) cout<<v[i]<<" ";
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