#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];

    if(n==1)
    {
        cout<<"1\n";
        return;
    }
    if(n==2 || n==3 || n==4)
    {
        cout<<"2\n";
        return;
    }

    ll ans=2;
    for(ll i=10;;)
    {
        if(i<n)
        {
            ans++;
            i=2*i+2;
        }
        else
        {
            ans++;
            break;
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