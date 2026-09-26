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
        ll n;cin>>n;
        ll a,b;
        cin>>a>>b;
        ll x,y;
        ll p=0;
        for(ll i=0;i<n-1;i++)
        {
            cin>>x>>y;
            if(x>=a && y>=b) p++;
        }     
        if(p>0) cout<<"-1\n";
        else cout<<a<<"\n";
    }
    return 0;
}