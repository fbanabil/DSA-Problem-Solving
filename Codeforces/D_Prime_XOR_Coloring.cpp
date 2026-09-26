#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> ans1={1,2,2,3,3,4},ans2={1,2,3,4};


void solve()
{
    ll n;
    cin>>n;
    if(n<=6)
    {
        ll mx=-1;
        for(ll i=0;i<n;i++) mx=max(mx,ans1[i]);
        cout<<mx<<"\n";
        for(ll i=0;i<n;i++) cout<<ans1[i]<<" ";
        cout<<"\n";
        return;
    }

    cout<<4<<"\n";
    for(ll i=0;i<n;i++)
    {
        cout<<ans2[i%4]<<" ";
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