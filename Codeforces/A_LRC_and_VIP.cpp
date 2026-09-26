#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n],*b=new ll[n];
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        b[i]=a[i];
    }

    sort(a,a+n);
    // for(ll i=0;i<n;i++) cout<<a[i]<<" ";
    // cout<<"\n";
    if(a[0]==a[n-1])
    {
        cout<<"No\n";
    }
    else 
    {
        cout<<"Yes\n";
        for(ll i=0;i<n;i++)
        {
            if(b[i]!=a[n-1]) cout<<1<<" ";
            else cout<<2<<" ";
        }
        cout<<"\n";
    }


    delete[] a;
    delete[] b;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}