#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

set<ll> s;

const ll M=1000000007;
//a^b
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

void gen()
{
    for(ll i=0;powr(3,i)<=100;i++) s.insert(powr(3,i));
}

void solve(ll t)
{
    ll n;
    cin>>n;
    if(s.count(t)) cout<<"YES\n";
    else cout<<"NO\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    gen();
    int T;
    cin>>T;
    ll p=0;
    while(T--) solve(p++);
    return 0;

}