#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;
    if((c-(a+b))%2==0 && (a+b)<=c) cout<<a+b<<"\n";
    else if((a+b-c)%2==0 && a+b>c) 
    {
        cout<<c+(a+b-c)/2<<"\n";
    }
    else cout<<"-1\n";
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}