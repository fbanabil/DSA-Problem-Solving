#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;


void solve()
{
    ll  x,y;
    cin>>x>>y;
    
    ll ans=1;
    ll q=x^y;
    //cout<<q<<"\n";
    while(q%2==0)
    {
        
        ans*=2;
        q/=2;
    }
    cout<<ans<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}