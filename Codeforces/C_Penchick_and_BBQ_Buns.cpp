#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve()
{
    ll n;
    cin>>n;
    vector<ll> sq;

    if(n%2==0)
    {
        ll ppp=1;
        for(ll i=0;i<n/2;i++) 
        {
            cout<<ppp<<" "<<ppp<<" ";
            ppp++;
        }
        cout<<"\n";
        return;
    }
    
    if(n<27) 
    {
        cout<<"-1\n";
        return;
    }

    ll ans[27];
    ans[0]=1;
    ans[9]=1;
    ans[25]=1;
    ans[22]=2;
    ans[26]=2;
    ll pp=3;
    for(ll i=1;i<9;i+=2)
    {
        ans[i]=pp;
        ans[i+1]=pp;
        pp++;
    }
    for(ll i=10;i<22;i+=2)
    {
        ans[i]=pp;
        ans[i+1]=pp;
        pp++;
    }
    for(ll i=23;i<25;i+=2)
    {
        ans[i]=pp;
        ans[i+1]=pp;
        pp++;
    }
    for(ll i=0;i<27;i++) cout<<ans[i]<<" ";
    for(ll i=27;i<n;i+=2)
    {
        cout<<pp<<" "<<pp<<" ";
        pp++;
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