#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll bin(ll a[],ll n,ll p)
{
    ll h=n-1,l=0,mid;
    while(l<=h)
    {
        mid=(h+l)/2;
        if(a[mid]==p)
        {
            if(mid+1<n && a[mid+1]==p) l=mid+1;
            else return mid;
        }
        else if(a[mid]<p) l=mid+1;
        else h=mid-1;  
    }
    return mid;
}

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,x=0;
        cin>>n>>k;
        map<ll,ll> m;
        ll a[n];
        for(ll i=0;i<n;i++) cin>>a[i];
        sort(a,a+n);
        for(ll i=0;i<n;i++)
        {
            x+=a[i];
            m[a[i]]=x;
        }  
        ll h=2000000005,l=0,mid,ans=0,f=0;
        while(h>=l)
        {
            f=0;
            mid=(l+h)/2;
            ll p=bin(a,n,mid);
            if(a[p]<=mid)
            {
                ll q=(p+1)*mid-m[a[p]];
                if(q<=k) ans=mid,f=1;
            }
            else if(a[p]>mid)
            {
                ll w=p-1;
                ll q=(w+1)*mid-m[a[w]];
                if(q<=k) ans=mid,f=1;
            }
            if(f==1) l=mid+1;
            else h=mid-1;
        }
        cout<<ans<<"\n";
        
    }
    return 0;
}