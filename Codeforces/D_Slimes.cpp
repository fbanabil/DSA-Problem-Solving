#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<ll> pp;
vector<ll> pre;
vector<ll> a;

ll check1(ll p,ll n)
{
    ll l=p+1,h=n,m;
    if(a[p-1]<a[p] && p<n) return 1;
    ll qq=-1;
    while(l<=h)
    {
        m=(l+h)/2;
        if(pre[m]-pre[p]>a[p-1])
        {
            if(pp[m]!=pp[p+1]) qq=m-(p);
            else if(m==p+1) qq=m-p;
            if(pp[m]==pp[p+1]) 
            {
                if(m==p+1) return qq;
                else l=m+1;
            }
            else if(pre[m-1]-pre[p]>a[p-1]&& m-1>0) h=m-1;
            else  return qq;
        }
        else  l=m+1;
    }
    return qq;
}

ll check2(ll p,ll n)
{
    ll l=1,h=p,m;
    if(a[p-1]>a[p] && p-1>=0) return 1;
    ll qq=-1;
    while(l<=h)
    {
        m=(l+h)/2;
        
        if(pre[p]-pre[m-1]>a[p])
        {
            //cout<<pre[p]-pre[m-1]<<" "<<m<<" "<<p<<" "<<a[p]<<"\n";
            if(pp[p]!=pp[m]) qq=p-m+1;
            else if(p==m) qq=p-m+1;
            if(pp[p]==pp[m])
            {
                if(p==m) return qq;
                else h=m-1;
            }
            else if(pre[p]-pre[m]>a[p] ) l=m+1;
            else return qq;
        }
        else  h=m-1;
    }
    return qq;
}

void solve()
{
    ll n;
    cin>>n;
    
    for(ll i=0;i<n;i++) 
    {
        ll x;
        cin>>x;
        a.push_back(x);
    }
    ll r=0;
    pp.push_back(r);
    pp.push_back(r);
    for(ll i=1;i<n;i++)
    {
        if(a[i]!=a[i-1]) r++;
        pp.push_back(r);
    }
    pre.push_back(0);
    for(ll i=0;i<n;i++)
    {
        pre.push_back(pre[i]+a[i]);
    }
    for(ll i=0;i<n;i++)
    {
        ll p=check1(i+1,n);
        // cout<<p<<"\n";
        ll q=check2(i,n);
        //cout<<q<<"\n";
        if(p==-1 && q==-1) cout<<-1<<" ";
        else if(p==-1 || q==-1) cout<<max(p,q)<<" ";
        else cout<<min(p,q)<<" ";
    }
    cout<<"\n";
    pp.clear();
    pre.clear();
    a.clear();
}




int main()
{
    ll t;
    cin>>t;
    while(t--) solve();
}