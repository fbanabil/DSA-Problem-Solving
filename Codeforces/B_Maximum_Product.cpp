#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    vector<ll> v1,v2;
    ll q=1;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        if(x<0) v2.push_back(x);
        else v1.push_back(x); 
    }
    sort(v1.begin(),v1.end(),greater<int>());
    sort(v2.begin(),v2.end());
    ll ans=INT_MIN;
    for(ll i=1;i<=5;i++)
    {   
        ll q=1;
        for(ll j=0;j<i;j++) q*=v1[i];
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}