#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    ll p=1;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        p=p*a[i];
    }
    if(2023%p==0)
    {
        cout<<"YES\n";
        for(ll i=0;i<k;i++)
        {
            if(i==0) cout<<2023/p<<" ";
            else cout<<"1 ";
            
        }
        cout<<"\n";
        return;
    }
    cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}