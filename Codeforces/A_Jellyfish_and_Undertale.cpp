#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,l;
        cin>>n>>k>>l;
        //k--;
        ll ans=k;
        for(ll i=0;i<l;i++)
        {
            ll x;
            cin>>x;
            ans+=min(x,n-1);
        }
        cout<<ans<<"\n";
    }
    return 0;
}