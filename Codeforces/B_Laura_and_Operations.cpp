#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;
    if((b+c)%2==0) cout<<1<<" ";
    else cout<<0<<" ";
    if((a+c)%2==0) cout<<1<<" ";
    else cout<<0<<" ";
    if((b+a)%2==0) cout<<1<<" ";
    else cout<<0<<" ";
    cout<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}