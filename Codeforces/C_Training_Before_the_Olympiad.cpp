#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll ans=0,odd=0,q=0;
    for(ll i=0;i<n;i++)
    {
        ll x;
        cin>>x;
        
        ans+=x;
        if(x%2==1) odd++;
        ll q=odd/3,p=odd%3;
        q+=p%2;
        if(i==0)
        {
            cout<<x<<" ";
            continue;
        }
        else cout<<ans-q<<" ";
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