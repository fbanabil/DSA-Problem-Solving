#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    string s;
    cin>>s;
    ll f=0,cnt=0,mx=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='1') cnt++;
        else cnt=0;
        mx=max(mx,cnt);
        if((i==0 || i==n-1) && s[i]=='1') f=1;
    }

    if(n==2 && mx!=0) cout<<"YES\n";
    else
    {
        if(mx>=2 || f==1) cout<<"YES\n";
        else cout<<"NO\n";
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