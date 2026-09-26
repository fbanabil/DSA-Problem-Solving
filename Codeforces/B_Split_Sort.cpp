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
        ll n;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
        }
        ll ans=0;
        map<ll,ll> m;
        for(ll i=0;i<n;i++)
        {
            if(m[a[i]+1]!=0)
            {
                ans++;
            }

            m[a[i]]++;
        }       
        cout<<ans<<"\n";
    }
    return 0;
}