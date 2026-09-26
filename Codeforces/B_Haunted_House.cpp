#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll cnt0=0,cnt1=0,q=1,p=0;
    for(ll i=n-1;i>=0;i--)
    {
        if(s[i]=='1') {cnt1++;cnt0=0;}
        else cnt0++;
        if(cnt0>0)
        {
            p+=cnt1;
            cout<<p<<" ";
        }  
    }
    for(ll i=0;i<cnt1;i++) cout<<"-1 ";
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