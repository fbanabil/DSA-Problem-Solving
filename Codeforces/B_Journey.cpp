#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,a,b,c;
    cin>>n>>a>>b>>c;

    ll sum=a+b+c;
    ll k=n/sum;
    ll ans=k*3;
    ll avail=n-(k*sum);
    if(avail>=0)
    {
        if(avail==0)
        {
            cout<<ans<<"\n";
            return;
        }
        avail-=a;
        ans++;
        if(avail<=0)
        {
            cout<<ans<<"\n";
            return;
        }
        avail-=b;
        ans++;
        if(avail<=0)
        {
            cout<<ans<<"\n";
            return;
        }
        avail-=c;
        ans++;
        if(avail<=0)
        {
            cout<<ans<<"\n";
            return;
        }
        
    }


    //delete[] a;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}