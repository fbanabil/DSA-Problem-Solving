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
        ll n,p=0,q=0,ans;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++) 
        {
            cin>>a[i];
            p=__gcd(p,abs(a[i]-(1+i)));
        }
        cout<<p<<"\n";      
    }
    return 0;
}