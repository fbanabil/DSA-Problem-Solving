#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll x=n;
    vector<ll> v;
    while(x)
    {
        if(x&1) v.push_back(1);
        else v.push_back(0);
        x=x>>1;
    }

    for(ll i=v.size();i<32;i++) v.push_back(0);
    cout<<v.size()<<"\n";
    for(ll j=0;j<32;j++)
    {
        for(ll i=31;i>=1;i--)
        {
            if(v[i]==1 && v[i-1]==1)
            {
                v[i+1]=1;
                v[i]=0;
                v[i-1]=-1;
            }
            else if(v[i]==-1 && v[i-1]==1)
            {
                v[i]=0;
                v[i-1]=-1;
            }
        }
    }
    for(auto i:v) cout<<i<<" ";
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