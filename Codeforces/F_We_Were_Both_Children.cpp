#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define          all(v)              v.begin(), v.end()

int32_t main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,x;
        cin>>n;
        ll a[n];
        vector<ll> c(n+1,0),cn(n+1,0);
        ll max=0; 
        for(ll i=0;i<n;i++)
        {
            cin>>x;
            if(x<=n) ++c[x];
        }   
        for(ll i=1;i<=n;i++)
        {
            for(ll j=i;j<=n;j+=i)
            {   
                cn[j]+=c[i];
            }
        }
        cout << *max_element(all(cn)) << "\n";
    }
    return 0;
}