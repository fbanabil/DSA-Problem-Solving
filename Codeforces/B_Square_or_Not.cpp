#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll cn=0;
    for(ll i=0;i<n;i++) if(s[i]=='0') cn++;

    ll p=sqrt(n);
    if(pow(p,2)!=n)
    {
        cout<<"No\n";
    }
    else
    {
        if(n<=2) cout<<"Yes\n";
        else 
        {
            ll q=pow(p-2,2);
            if(cn==q) cout<<"Yes\n";
            else cout<<"No\n";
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