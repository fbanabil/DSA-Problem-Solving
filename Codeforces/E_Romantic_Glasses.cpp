#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll sum=0,f=0;
    map<ll,ll> m;
    m[0]=1;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        if(i%2==0) sum+=x;
        else sum-=x;
        //cout<<sum<<" ";
        if(m[sum]==1 && f==0)
        {
            cout<<"YES\n";
            f=1;
        }
        m[sum]=1;
    }
    if(f==0) cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}