#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> v;
vector<ll> prime;

void sieve(vector<ll> &v,ll q)
{
    for(ll i=2;i*i<=q;i++)
    {
        if(v[i])
        {
            for(ll j=i*i;j<=q;j+=i) v[j]=0;
        }
    }
    for(ll i=2;i<=q;i++) 
    {
        if(v[i]) prime.push_back(i);
    }
}


void solve()
{
    ll n;
    cin>>n;
    ll ans=0;
    // for(auto i:prime) cout<<i<<" ";
    // cout<<endl;
    for(auto i:prime)
    {
        if(i<=n) ans+=(n/i);
        else break;
    }
    cout<<ans<<"\n";
}



int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;
    v.resize(10000001,1);
    sieve(v,10000000);
    while(T--) solve();
    return 0;

}