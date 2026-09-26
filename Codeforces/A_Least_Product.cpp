#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,c0=0,cmin=0,cplus=0;
    cin>>n;
    for(ll i=0;i<n;i++)
    {
        ll q;
        cin>>q;
        if(q==0) c0=1;
        else if(q>0) cplus++;
        else cmin++;
    }
    if(c0==1) cout<<0<<"\n";
    else if(cmin%2==1)
    {
        cout<<0<<"\n";
    }
    else
    {
        cout<<1<<"\n";
        cout<<"1 0\n";
    }
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}