#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k,p;
    cin>>n>>k>>p;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    map<ll,ll> psum;
    ll sum=0;
    psum[-1]=0;
    sort(a,a+n);
    for(ll i=0;i<n;i++)
    {
        if(i<p) psum[i]=psum[i-1]+a[i];
        else
        {
            psum[i]=psum[i-1]+a[i]-a[i-p];
        }
        sum+=a[i];
    }
    ll max=sum-2*psum[n-1],pp=0;
    for(ll i=n-1;i>n-1-k;i--)
    {
        pp+=a[i];
        ll q=sum-pp-2*psum[i-1];
        if(q>max) max=q;
        //cout<<q<<" ";
    }
    cout<<max<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}