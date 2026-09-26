#include<bits/stdc++.h>
using namespace std;
typedef long long ll;




ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a);
        a=(a*a);
        b=b>>1;
    }
    return ans;
}


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    if(n%2==0)
    {
        cout<<n+1<<"\n";
        return;
    }
    ll p=n,cnt=0;
    while(1)
    {
        if(p&1)
        {
            p=p>>1;
            cnt++;
        }
        else
        {
            cout<<n+powr(2,cnt)<<"\n";
            return;
        }
    }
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