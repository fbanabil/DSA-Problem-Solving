#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];

    string s;
    cin>>s;

    ll cnt=0;
    for(ll i=0;i<n;i++) if(s[i]=='1') cnt++;
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        if(s[i]=='0') ans+=(cnt+1);
        else ans+=(cnt-1);
    }

    cout<<ans<<"\n";


    delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}