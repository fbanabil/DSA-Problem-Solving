#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y;
    for(ll i=0;i<4;i++)
    {
        ll a,b;
        cin>>a>>b;
        if(i==0) x=a;
        else
        {
            if(a!=x) y=a;
        }
    }
    ll p=abs(x-y);
    ll q=p*p;
    cout<<q<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}