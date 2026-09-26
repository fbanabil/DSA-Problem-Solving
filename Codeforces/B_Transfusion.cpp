#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll sum1=0,sum2=0;

    for(ll i=0;i<n;i++)
    {
        if(i%2==0) sum1+=a[i];
        else sum2+=a[i];
    }
    ll l1=n/2,l2=(n+1)/2;

    if((sum1/l2)==(sum2/l1) && sum1%l2==0 && sum2%l1==0) cout<<"YES\n";
    else cout<<"NO\n";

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