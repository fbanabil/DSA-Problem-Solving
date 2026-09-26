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
        ll n,y,store=0,ans=0;
        map<ll,ll> m;
        cin>>n;
        ll x=0;
        for(ll i=0;i<n;i++)
        {
            cin>>x;
            for (ll i=2;i*i<=x;i++)
            {
                while(x%i==0)
                {
                    x/=i;
                    m[i]++;
                }
            }
            if(x!=1) m[x]++;
        }
        for(pair<ll,ll> pp : m)
        {
            ans+=pp.second/2;
            store+=pp.second%2;
        } 
        cout<<ans+(store/3)<<"\n";

    }
    return 0;
}