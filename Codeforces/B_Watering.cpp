#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll *a=new ll[n];
    ll *b=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,vector<ll>> m;
    for(ll i=0;i<n;i++)
    {
        b[i]=a[i];
        m[a[i]].push_back(i);
    }

    sort(a,a+n);
    ll ans=0;

    ll cnt=0,p=0;
    
    for(ll i=0;i<n;i++)
    {
        

        for(ll j=0;j<m[a[i]].size();j++)
        {

            ll pos=m[a[i]][j];

            ll val=b[pos];

            ll l=pos-1,h=pos,f=0;

            while(l>=0 && b[l]>0)
            {
                b[l]-=val;
                l--;
                f=1;
            }

            while(h<n && b[h]>0)
            {
                b[h]-=val;
                h++;
                f=1;
            }

            if(f==1) ans+=val;
        }



    }



    cout<<ans<<"\n";
    delete[] a;
    delete[] b;
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    while(T--) solve();
    return 0;

}