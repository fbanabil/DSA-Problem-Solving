#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    sort(a,a+n);

    ll p=0,tot=0,val=0;
    for(ll i=0;i<n;i++)
    {
        ll q=a[i]-p;
        if(q>0)
        {
            ll cantake=(n-i)*q;
            p+=q;
            if(cantake+val>=k)
            {
                tot+=(k-val);
                val+=(k-val);
                cout<<tot<<"\n";
                return;
            }
            else
            {
                tot+=cantake;
                val+=cantake;
            }
        }
        tot++;
        //cout<<tot<<"\n";
    }
    cout<<tot<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}