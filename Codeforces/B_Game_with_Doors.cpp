#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    //cout<<a<<b<<c<<d;
   ll ans=min(b,d)-max(a,c);
    //cout<<ans<<"\n";
   if(a<c) ans++;
   if(c<a) ans++;
   if(b<d) ans++;
   if(d<b) ans++;
   ll q=1;
   cout<<max(q,ans)<<"\n"; 
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}