#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n),b(n);
    vector<ll> v;

    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++) cin>>b[i];

    ll ans=0;

    for(ll i=0;i<n;i++)
    {
        if(a[i]>=b[i])
        {
            ans+=a[i];
            v.push_back(b[i]);
        }
        else
        {
            ans+=b[i];
            v.push_back(a[i]);
        }
    }

    sort(v.begin(),v.end(),greater<ll>());

    ll cnt=0;

    for(auto i:v)
    {
        if(cnt<k-1)
        {
            ans+=i;
            cnt++;
        }
        if(cnt==k-1)
        {
            ans++;
            break;
        }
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