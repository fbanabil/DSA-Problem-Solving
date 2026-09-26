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
        ll u=n*n;
        ll p[n*n];
        for(ll i=0;i<u;i++)
        {
            ll x;
            cin>>x;
            p[i]=x;
        }
        ll q=0;
        for(ll i=0;i<u/2;i++)
        {
            if(p[i]!=p[u-1-i]) q++;
        }
        if(q>k) cout<<"NO\n";
        else
        {
            if(n&1) cout<<"YES\n";     
            else if((k-q)&1) cout<<"NO\n";
            else cout<<"YES\n"; 
            
        }
    }
    return 0;
}