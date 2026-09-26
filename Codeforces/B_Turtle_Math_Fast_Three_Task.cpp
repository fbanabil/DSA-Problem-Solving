#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll sum=0;
    map<ll,ll> m;
    for(ll i=0;i<n;i++) 
    {
        ll x;
        cin>>x;
        m[x%3]++;
        sum+=x;
    }
    ll x=sum;
    //cout<<sum<<"\n";
    if(x==0  || x%3==0) cout<<0<<"\n";
    else if((x+1)%3==0) cout<<1<<"\n";
    else if((x-1)%3==0 && m[1]>0) cout<<1<<"\n";
    else if((x+2)%3==0) cout<<2<<"\n";
    else cout<<2<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}