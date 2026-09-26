#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;

map<ll,ll> mp;


ll fu(ll n) 
{
    if(mp.find(n)!=mp.end()) 
    {
        return mp[n];
    }
    if(n<=4) 
    {
        return n;
    }
    ll half=n/2;
    ll result=fu(half);
    if(n%2==1) 
    {
        result=(result*fu(half+1))%mod;
    } 
    else 
    {
        result=(result*result)%mod;
    }
    mp[n]=result;
    return result;
}

void solve() 
{
    ll n;
    cin>>n;
    cout<<fu(n)<<"\n";
}

int main() 
{
    cin.tie(0)->sync_with_stdio(0);

    int T;
    //cin >> T;
    T=1;
    while(T--) solve();
    
    return 0;
}