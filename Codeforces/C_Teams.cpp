#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll m=1000000007;

ll tray(ll b,ll p)
{
    if(p==0) return 1;
    else
    {
        if(p%2==0) return ((tray(b,p/2)%m)*(tray(b,p/2)%m))%m;
        else return ((tray(b,p-1)%m)*b%m)%m;
    }
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    ll i=1;
    while(T--)
    {
        ll n;
        cin>>n;
        ll k=0;
        k=n*tray(2,n-1)%m;
        cout<<"Case #"<<i<<": "<<k<<"\n";
        i++;
    }
    return 0;
}