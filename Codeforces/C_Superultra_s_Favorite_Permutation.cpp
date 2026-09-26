#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



void solve()
{
    ll n;
    cin>>n;
    if(n<5)
    {
        cout<<"-1\n";
        return;
    }

    for(ll i=1;i<=n;i+=2)
    {
        if(i!=5) cout<<i<<" ";
    }
    cout<<5<<" ";
    cout<<4<<" "<<2<<" ";
    for(ll i=6;i<=n;i+=2) cout<<i<<' ';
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