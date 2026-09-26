#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll p=n/5,q=n%5;
    string s="aeiou";
    for(ll i=0;i<5;i++)
    {
        ll pp=p;
        if(q>0)
        {
            pp++;
            q--;
        }

        while(pp--)
        {
            cout<<s[i];
        }
    }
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