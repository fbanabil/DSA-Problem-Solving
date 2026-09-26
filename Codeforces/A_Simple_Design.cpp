#include<bits/stdc++.h>
using namespace std;
typedef int ll;


void solve()
{
    ll n=0,k;
    string s;
    cin>>n>>k;
    for(ll i=n;;i++)
    {
        s=to_string(i);
        ll p=0;
        for(ll j=0;j<s.size();j++)
        {
            p+=(s[j]-'0');
        }
        if(p%k==0)
        {
            cout<<i<<"\n";
            return;
        }
    }
    
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}