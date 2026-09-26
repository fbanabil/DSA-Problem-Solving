#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    vector<ll> v;
    ll max=-1;
    ll a[n];
    for(ll i=0;i<n-1;i++) 
    {
        cin>>a[i];
        if(a[i]>max) max=a[i];
    }
    max++;
    //for(ll i=0;i<n;i++) cout<<a[i]<<" ";
    //cout<<"\n";
    v.push_back(max);
    ll q=max;
    for(ll i=0;i<n-1;i++)
    {
        ll p=q+a[i];
        v.push_back(p);
        q=p;
    }
    for(auto i:v) cout<<i<<" ";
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