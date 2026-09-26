#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;

    double x=(double(c)+double(a)+double(b))/3;
    if(x>0 && (x==int(x)))
    {
        //cout<<x<<"\n";
        if(x>=a && x>=b) cout<<"YES\n";
        else cout<<"NO\n";
    }
    else cout<<"NO\n";

}


int main()
{
    std::ios_base::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}