#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


const ll M=5;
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


void solve()
{
    ll k;
    cin>>k;
    cout<<(powr(1,k)+powr(2,k)+powr(3,k)+powr(4,k))%5<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;

    while(T--) solve();
    return 0;

}