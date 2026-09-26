#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    char xx[n][n];
    for(ll i=0;i<2*n;i++)
    {
        ll f=0,q=i%4;
        if(q>1) f=1;
        for(ll j=0;j<2*n;j+=2)
        {
            if(f==0) 
            {
                cout<<"##";
                f=1;
            }
            else
            {
                cout<<"..";
                f=0;
            }
        }
        cout<<"\n";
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