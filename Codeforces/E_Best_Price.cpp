#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

pair<ll,ll> check(ll *a,ll *b,ll p,ll n)
{
    ll neg=0,sum=0;
    for(ll i=0;i<n;i++)
    {
        if(p<=a[i]) sum+=p;
        else if(p<=b[i])
        {
            sum+=p;
            neg++;
        }
    }
    return {neg,sum};
}


ll find_max(ll *a,ll *b,ll k,ll l,ll h,ll n)
{
    if(l>h) return 0;
    if(l==h)
    {
        pair<ll,ll> q=check(a,b,l,n);
        if(q.first<=k) return q.second;
        else return 0;    
    }
    ll mid=(l+h)/2;
    pair<ll,ll> q=check(a,b,mid,n);

    ll mx=0;

    if(q.first<=k)
    {
        mx=max(mx,q.second);
        mx=max(mx,max(find_max(a,b,k,l,mid-1,n),find_max(a,b,k,mid+1,h,n)));
        return mx;
    }
    else 
    {
        mx=max(mx,find_max(a,b,k,l,mid-1,n));  
        return mx;
    }  
}


void solve()
{
    ll n,k,mn=LLONG_MAX,mx=LLONG_MIN;
    cin>>n>>k;
    ll *a=new ll[n];
    ll *b=new ll[n];
    for(ll i=0;i<n;i++) cin>>a[i],mn=min(mn,a[i]);
    for(ll i=0;i<n;i++) cin>>b[i],mx=max(mx,b[i]);


    cout<<find_max(a,b,k,1,mx,n)<<"\n";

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