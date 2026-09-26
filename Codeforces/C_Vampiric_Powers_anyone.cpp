#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll mx=-1e15;
    ll a[n],p[n];
    ll q=0;
    for(ll i=0;i<n;i++) cin>>a[i];
    for(ll i=0;i<n;i++)
    {
        q=q^a[i];
        p[n]=q; 
    }
    ll qq=q;
    //cout<<qq<<"\n";
    for(ll i=0;i<256;i++)
    {
        q=0;
        for(ll j=i;j<n;j++)
        {
            q=q^a[j];
            if(q>mx) mx=q;
        }
    }
    cout<<mx<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}