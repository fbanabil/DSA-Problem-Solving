#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll M=1000000007;
vector<ll> dp;

ll f(ll n)
{
    if(dp[n]!=-1) return dp[n];
    if(n==0) return 1;
    if(n==1) return 1;
    else if(n==2) return 3;
    else 
    {
        dp[n]=(f(n-1)+(2*(n-1)*f(n-2))%M)%M;
        return dp[n]%M;
    }
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    
    for(ll i=0;i<k;i++)
    {
        ll x,y;
        cin>>x>>y;
        if(x==y) n--;
        else n-=2;
    }
    for(ll i=0;i<=n+5;i++) dp.push_back(-1);
    cout<<f(n)%M<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}