#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


bool check1(ll *a,ll n,ll p)
{
    ll extra=0;

    for(ll i=0;i<n;i++)
    {
        if(i==n-1)
        {
            if(a[i]+extra>p) return false;
            else return true;
        }
        if(a[i]>=p)
        {
            extra+=(a[i]-p);
        }
        else
        {
            if(p-a[i]<=extra) extra-=(p-a[i]);
            else extra=0;
        }

    }
}


bool check2(ll *a,ll n,ll p)
{
    ll extra=0;

    for(ll i=n-1;i>=0;i--)
    {
        if(i==0)
        {
            if(a[i]-extra<p) return false;
            else return true;
        }
        if(a[i]<=p)
        {
            extra+=(p-a[i]);
        }
        else
        {
            if(a[i]-p<=extra) extra-=(a[i]-p);
            else extra=0;
        }
    }
}


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll mx,mn;
    ll l=0,h=1e12+3,mid;
    while(l<=h)
    {
        mid=(l+h)/2;
        bool p=check1(a,n,mid);
        if(p)
        {
            mx=mid;
            h=mid-1;
        }
        else l=mid+1;
    }
    //cout<<mx<<"\n";

    l=0,h=1e12+3;
    while(l<=h)
    {
        mid=(l+h)/2;
        bool p=check2(a,n,mid);
        if(p)
        {
            l=mid+1;
            mn=mid;
        }
        else h=mid-1;
    }
    //cout<<mn<<"\n";
    ll ans=mx-mn;
    if(ans<0) ans=0;
    cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}