#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,m,k;
    cin>>n>>m>>k;
    ll *a=new ll[n];
    ll *b=new ll[n];
    map<ll,ll> mp;

    for(ll i=0;i<m;i++) cin>>a[i];
    for(ll i=0;i<k;i++) cin>>b[i],mp[b[i]]=1;
    ll tot=m-1;
    ll pre=0;
    for(ll i=m-1;i>0;i--) pre+=mp[a[i]];
    for(ll i=0;i<m;i++)
    {
        if(i==0)
        {
            if(pre==tot && pre>=n-1)
            {
                cout<<1;
            }
            else cout<<0;
        }
        else
        {
            pre+=mp[a[i-1]];
            pre-=mp[a[i]];
            if(pre==tot && pre>=n-1)
            {
                cout<<1;
            }
            else cout<<0;
        }
    }
    cout<<"\n";

    delete[] b;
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