#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll m;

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
    ll b,p;
    while(cin>>b>>p>>m)
    {
        cout<<tray(b,p)<<"\n";
    }
    return 0;
}