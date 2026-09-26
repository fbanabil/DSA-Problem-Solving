#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll pos[n+5];
    ll x;
    for(ll i=0;i<n;i++)
    {
        cin>>x;
        pos[x]=i;
    }
    ll ans=n/2;
    ll p=(n+1)/2,q=(n+2)/2;
    while(p>0 && (p==q || (pos[p]<pos[p+1] && pos[q]>pos[q-1])))
    {
        p--;q++;
    }
    cout<<((n-q+p+1)+1)/2<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}