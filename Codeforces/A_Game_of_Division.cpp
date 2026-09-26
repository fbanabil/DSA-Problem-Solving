#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll *a=new ll[n];
    map<ll,ll> m;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++)
    {
        m[a[i]%k]++;
    }
    for(ll i=0;i<n;i++)
    {
        if(m[a[i]%k]==1)
        {
            cout<<"YES\n"<<i+1<<"\n";
            return;
        }
    }
    cout<<"NO\n";


    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}
