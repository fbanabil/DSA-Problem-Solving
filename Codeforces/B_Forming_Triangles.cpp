#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll nCr(ll n, ll r)
{
   ll sum = 1;

    for(ll i = 1; i <= r; i++){
         sum = sum * (n - r + i) / i;
    }
    return (ll)sum;
}
 

void solve()
{
    ll n;
    cin>>n;
    map<ll,ll> m;
    for(ll i=0;i<n;i++)
    {
        ll s;
        cin>>s;
        m[s]++;
    }

    ll ans=0,q=0;

    for(auto i:m)
    {
        q+=i.second;

        if(i.second==2) ans+=q-i.second;
        else if(i.second>2)
        {
            ans+=(nCr(i.second,3)+nCr(i.second,2)*(q-i.second));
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