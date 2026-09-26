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
        map<ll,ll>m;
        ll x,sum=0;
        for(ll i=0;i<n;i++)
        {
            cin>>x;
            sum+=x;
            m[i+1]=m[i]+x;
        }       
        ll p,q,r;
        for(ll i=0;i<k;i++)
        {
            cin>>p>>q>>r;
            ll z=m[q]-m[p-1];
            ll y=r*(q-p+1);
            if(y%2==z%2)
            {
                if(sum%2==0)
                {
                    cout<<"NO\n";
                }
                else cout<<"YES\n";
            }
            else
            {
                if(sum%2==0) cout<<"YES\n";
                else cout<<"NO\n"; 
            }
        }
    }
    return 0;
}