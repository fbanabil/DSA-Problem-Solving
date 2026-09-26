#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],sum=0;
    for(ll i=0;i<n;i++) {cin>>a[i];sum+=a[i];}

    ll extra=0;
    ll base=sum/n;

    for(ll i=0;i<n;i++)
    {
        if(a[i]>base)
        {
            extra+=(a[i]-base);
        }
        else
        {
            if(base-a[i]<=extra)
            {
                extra-=(base-a[i]);
            }
            else
            {
                cout<<"NO\n";
                return;
            }
        }
    }
    cout<<"YES\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}