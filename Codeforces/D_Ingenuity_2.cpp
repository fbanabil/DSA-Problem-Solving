#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll x=0,y=0;
    ll nn=0,ss=0,ee=0,ww=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='S') x--,ss=1;
        else if(s[i]=='N') x++,nn=1;
        else if(s[i]=='E') y++,ee=1;
        else y--,ww=1;
    }


    x=abs(x);
    y=abs(y);


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}