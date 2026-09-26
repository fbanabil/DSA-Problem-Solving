#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll ans[n];
    ll p=1,q=n;
    for(ll i=0;i<k;i++)
    {
        for(ll j=i;j<n;j+=k)
        {
            if(i%2==0)
            {
                ans[j]=p;
                p++;
            }
            else
            {
                ans[j]=q;
                q--;
            }
        }
    }
    for(ll i=0;i<n;i++) cout<<ans[i]<<" ";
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