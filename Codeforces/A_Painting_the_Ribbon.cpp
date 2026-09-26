#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;
    ll q=(a+b-1)/b;
    ll p=a-q;
    if(a==1)
    {
        cout<<"NO\n";
        return;
    }
    if(b==1)
    {
        cout<<"NO\n";
        return;
    }
    //cout<<p<<"\n";
    if(c<p) cout<<"YES\n";
    else cout<<"NO\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}