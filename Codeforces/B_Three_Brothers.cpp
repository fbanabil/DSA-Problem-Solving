#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b;
    cin>>a>>b;
    map<ll,ll> m;
    m[a]=1;
    m[b]=1;
   for(ll i=1;i<=3;i++)
   {
        if(m[i]==0)
        {
            cout<<i<<"\n";
            return;
        } 
   } 
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}