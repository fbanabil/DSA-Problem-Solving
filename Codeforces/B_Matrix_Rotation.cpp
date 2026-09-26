#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c,d;
    cin>>a>>b>>c>>d;

    ll max=INT_MIN,min=INT_MAX;
    if(a<min) min=a;
    if(a>max) max=a;

    if(b<min) min=b;
    if(b>max) max=b;

    if(c<min) min=c;
    if(c>max) max=c;

    if(d<min) min=d;
    if(d>max) max=d;

    if(a==max && d==min) cout<<"YES\n";
    else if(c==max && b==min) cout<<"YES\n";
    else if(d==max && a==min) cout<<"YES\n";
    else if(b==max && c==min) cout<<"YES\n";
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