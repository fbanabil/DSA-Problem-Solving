#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define vl vector<ll>
#define vs vector<string>
#define fn for(ll i=0;i<n;i++)

const ll M=10000000000;

ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a)%M;
        a=(a*a)%M;
        b=b>>1;
    }
    return ans;
}



ll fnc(map<ll,ll> m,ll p,ll n)
{
    ll ret=0;
    bitset<32> b(p);

    for(ll i=0;i<32;i++)
    {
        if(b[i]==0)
        {
            ret+=(m[i]*powr(2,i));
        }
        else
        {
            ret+=((n-m[i])*powr(2,i));
        }
    }
    return ret;
}


void solve()
{

    ll n;
    cin>>n;
    vl v(n);
    fn cin>>v[i];
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        bitset<32> b(v[i]);
        for(ll j=0;j<32;j++)
        {
            if(b[j]==1) m[j]++;
        }
    }
    ll ans=-1;
    for(ll i=0;i<n;i++)
    {
        ans=max(ans,fnc(m,v[i],n));
    }

    cout<<ans<<"\n";



}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}