#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll f=0;
    for(ll i=0;i<n;i++)
    {
        if(i>0 && s[i]<s[i-1]) f=1;
        if(i<n-1 && s[i]>60 && s[i+1]<60) f=1;
    }

    if(f==1) cout<<"NO\n";
    else cout<<"YES\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}