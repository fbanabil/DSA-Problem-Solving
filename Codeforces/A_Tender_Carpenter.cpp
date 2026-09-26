#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    for(ll i=1;i<n;i++)
    {
        ll p=min(a[i],a[i-1]);
        ll q=max(a[i],a[i-1]);
        if(2*p>q) 
        {
            cout<<"YES\n";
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