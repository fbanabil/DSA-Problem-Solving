#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll *a=new ll[n];
    ll ans=0,f=0;
    for(ll i=0;i<n;i++)
    {
        string s;
        cin>>s;
        if(f==0)
        {
            if(k>=s.length())
        {
            ans++;
            k-=s.length();
        }
        else f=1;
        }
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