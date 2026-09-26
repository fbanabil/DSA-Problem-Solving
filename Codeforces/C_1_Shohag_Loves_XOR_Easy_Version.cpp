#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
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


void solve()
{
    ll n,k;
    cin>>n>>k;
    //cout<<(int)log2(n)<<"\n";
    ll mn=(int)log2(n);
    ll mx=powr(2,mn+1)-1;
    mn=powr(2,mn);
    //acout<<mn<<" "<<mx<<"\n";
    mx=min(mx,k);
    ll ans=0;
    for(ll i=1;i<=mx;i++)
    {
        if(i!=n)
        {
            ll p=n^i;
            if(n%p==0 || i%p==0) ans++;
        }
    }
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}