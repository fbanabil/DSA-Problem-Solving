#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    ll a[n];
    ll mx=-10000000000;
    for(ll i=0;i<n;i++)
    {
        cin>>a[i];
        mx=max(mx,a[i]);
    }

    while(k--)
    {
        ll x,y;
        char c;
        cin>>c>>x>>y;
        if(mx>=x && mx<=y)
        {
            if(c=='+') mx++;
            else mx--;
        } 
        cout<<mx<<" ";
    }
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