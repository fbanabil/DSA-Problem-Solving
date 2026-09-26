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
        ll n,k;
        cin>>n>>k;
        ll p=0;
        for(ll i=0;i<n;i++)
        {
            ll x;
            cin>>x;
            if(x==k) p=1;
        }
        if(p== 1) cout<<"YES\n";
        else cout<<"NO\n";

    }
    return 0;
}