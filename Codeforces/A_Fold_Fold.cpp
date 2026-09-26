#include<bits/stdc++.h>
using namespace std;
typedef long double ll;

bool area(ll l,ll w,ll a)
{
    bool b=false;
    if(l*w==a) 
    {
        b=true;
        return b;
    }
    //cout<<b<<"\n";
    if(l*w<a) return false;
    b=area(l/2,w,a)||area(l,w/2,a);
    return b;
}




void solve()
{
    int l,w,a;
    cin>>l>>w>>a;
    if(area(l,w,a)) cout<<"YA\n";
    else cout<<"TIDAK\n";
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