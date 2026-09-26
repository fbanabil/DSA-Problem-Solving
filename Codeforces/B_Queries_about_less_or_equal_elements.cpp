#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll binchd(ll a[],ll n,ll p)
{
    ll l=0,h=n-1,mid;
    while(h>=l)
    {
        mid=(h+l)/2;
        if(a[mid]==p)
        {
            if(a[mid+1]==p) 
            {
                if(mid+1<n) l=mid+1;
                else return mid;
            }
            else return mid;
        }
        else if(a[mid]<p)  l=mid+1;
        else h=mid-1;
    }
    return l;
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    ll n,k;
    cin>>n>>k;
    ll a[n],b[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    sort(a,a+n);
    for(ll i=0;i<k;i++)
    {
        ll x;
        cin>>x;
        ll q=binchd(a,n,x);
        if(a[q]<=x && q<n) cout<<q+1<<" ";
        else cout<<q<<" ";
    }
    return 0;
}