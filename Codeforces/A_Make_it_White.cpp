#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll x=-1,y=-1;
    for(ll i=0;i<n;i++) 
    {
        if(s[i]=='B')
        {
            x=i;break;
        }
    }
    for(ll i=n-1;i>=0;i--) 
    {
        if(s[i]=='B')
        {
            y=i;break;
        }
    }
    if(x!=-1)
    {
        cout<<y-x+1<<"\n";
    }
    else cout<<0<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}