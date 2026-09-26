#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    string s="";
    ll q='a';
    for(ll i=0;i<k;i++)
    {
        s+=char(q+i);
    }
    for(ll i=0;i<n;i++) cout<<s;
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