#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m;
    cin>>n>>m;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll cn=0,cn1=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]>m) cn++;
        else if(a[i]<m) cn1++;    
    }
    if(cn>cn1) cout<<m+1<<"\n";
    else cout<<m-1<<'\n';
};


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}