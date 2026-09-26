#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    vector<ll> a(n);
    for(ll i=0;i<n;i++) cin>>a[i];

    ll f=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]==1 && f==0)
        {
            f=1;
            i+=k-1;
        }
        else if(a[i]==1)
        {
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";
}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}