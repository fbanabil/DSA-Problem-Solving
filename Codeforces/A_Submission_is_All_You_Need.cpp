#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];

    ll sum =0 ;

    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        if(a[i]==0) sum++;
        else sum+=a[i];
    }
    cout<<sum<<"\n";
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