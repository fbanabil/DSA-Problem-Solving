#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

//const ll M=1000000007;
//a^b
ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a);
        a=(a*a);
        b=b>>1;
    }
    return ans;
}


void solve()
{
    ll n,k;
    cin>>n>>k;
    if(n==1)
    {
        cout<<k<<"\n";
        return;
    }
    ll p=0;
    ll qq=k;
    while(qq/2)
    {
        p++;
        qq/=2;
    }
    p=pow(2,p);
    cout<<p-1<<" ";
    cout<<k-(p-1)<<" ";
    ll i=2;
    while(i<n) {cout<<0<<" ";i++;}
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