#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;
    
    ll p=a/b;
    ll fancyk=(p>d)?p-d:0;
    
    ll av=a-b*p;
    ll fancy1=(av<c)?0:av-c;
    
    ll available1=(c>av)?c-av:0;
    fancyk=(fancyk-(available1/b)<0)?0:fancyk-=(available1/b);
    cout<<fancy1+fancyk<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}