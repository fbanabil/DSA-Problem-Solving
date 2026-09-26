#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

bool check(ll a[],ll n)
{
    ll p=0;
    for(ll i=1;i<n;i++)
    {
        if(a[i]>=a[i-1]) p++;
    }
    if(p==n-1) return true;
    else return false;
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
        ll a[n];
        for(ll i=0;i<n;i++) cin>>a[i];
        //for(ll i=0;i<n;i++) cout<<a[i]<<" ";
        for(ll i=1;i<n-1;i++)
        {
            if(a[i]<a[i-1])
            {
                ll k=a[i-1]-a[i];
                a[i]+=k;
                a[i+1]+=k;
            }
        }       
        for(ll i=n-2;i>0;i--)
        {
            if(a[i+1]<a[i])
            {
                ll k=a[i]-a[i+1];
                a[i]-=k;
                a[i-1]-=k;
            }
        }
        //for(ll i=0;i<n;i++) cout<<a[i]<<" ";
        //cout<<"\n";
        if(check(a,n)) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}