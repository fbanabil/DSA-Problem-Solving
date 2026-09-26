#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;

    
    ll extra=2*n+(n-2)*2;
    ll p=extra/2;
    if(k<=extra)
    {
        cout<<(k+1)/2<<"\n";
    }
    else if(k==extra+1) cout<<p+1<<"\n";
    else cout<<p+2<<"\n";
       
}   


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}