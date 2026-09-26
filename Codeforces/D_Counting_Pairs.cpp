#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll bin1(ll l,ll h,ll *a,ll p)
{
    ll r=-1;
    ll mid;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(a[mid]>=p)
        {
            r=mid;
            h=mid-1;
        }
        else l=mid+1;
    }
    return r;
}

ll bin2(ll l,ll h,ll *a,ll p)
{
    ll r=-1;
    ll mid;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(a[mid]<=p)
        {
            r=mid;
            l=mid+1;
        }
        else h=mid-1;
    }
    return r;
}




void solve()
{
    ll n,x,y;
    cin>>n>>x>>y;
    ll *a=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i]; 
    ll sum=0;
    for(ll i=0;i<n;i++) sum+=a[i];

    ll p=sum-y,q=sum-x;
    //cout<<p<<" "<<q<<"\n";
    sort(a,a+n);
    ll ans=0;
    for(ll i=0;i<n;i++)
    {
        ll sotolagbe=p-a[i],borolagbe=q-a[i];
        ll pp=bin1(i+1,n-1,a,sotolagbe);
        ll qq=bin2(i+1,n-1,a,borolagbe);
        //cout<<sotolagbe<<" "<<borolagbe<<"\n";

        if(pp!=-1 && qq!=-1)
        {
            ans+=(qq-pp+1);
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