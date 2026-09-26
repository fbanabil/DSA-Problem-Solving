#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll x,y,z;
    cin>>x>>y>>z;
    ll a[3];
    a[0]=x,a[1]=y,a[2]=z;
    sort(a,a+3);
    ll q=5;
    while(q>0)
    {
        a[0]++;
        sort(a,a+3);
        q--;
    }
    cout<<a[0]*a[1]*a[2]<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}