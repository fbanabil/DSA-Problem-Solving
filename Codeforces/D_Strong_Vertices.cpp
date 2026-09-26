#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll ub(ll a[],ll n,ll p)
{
    ll low=0,high=n-1,mid,x;
    while(low<=high)
    {
        mid=(high+low)/2;
        if(p==a[mid])
        {
            if(mid==n-1) return mid;
            if(a[mid+1]==p)low=mid+1;
            else return mid;
        }
        else if(a[mid]<p) low=mid+1;
        else high=mid-1;    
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
        ll n;
        cin>>n;
        ll a[n],b[n];
        for(ll i=0;i<n;i++) cin>>a[i];
        for(ll i=0;i<n;i++) cin>>b[i];
        ll c[n],d[n];
        for(ll i=0;i<n;i++)
        {
            c[i]=a[i]-b[i];
            d[i]=c[i];
        }
        sort(d,d+n);
        vector<ll> v;
        for(ll i=0;i<n;i++)
        {
            if(ub(d,n,c[i])==n-1) v.push_back(i+1);
        }
        cout<<v.size()<<'\n';
        for(ll i=0;i<v.size();i++) cout<<v[i]<<" ";
        cout<<"\n";
    }
    return 0;
}