#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll bin(ll a[],int n,ll q)
{
    int l=0,h=n-1,mid,ans=-1;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(a[mid]==q) return mid;
        else if(a[mid]>q) h=mid-1;
        else if(a[mid]<q)
        {
            ans=mid;
            if(a[mid+1]<=q) l=mid+1;
            else return ans;
        }
    }
    return ans;
}


void solve()
{
    int n,k,q;
    cin>>n>>k>>q;
    ll a[k+1],b[k+1];
    a[0]=0,b[0]=0;
    for(int i=1;i<=k;i++) cin>>a[i];
    for(int i=1;i<=k;i++) cin>>b[i];

    while(q--)
    {
        ll d;
        cin>>d;

        ll p=bin(a,k+1,d);
        if(d==a[p]) 
        {
            cout<<b[p]<<" ";
        }
        else
        {
            cout<<ll(b[p]+(1.0*(d-a[p])*(1.0*(b[p+1]-b[p]))/(((a[p+1]-a[p])*1.0))))<<" ";
        }
    }
    cout<<"\n";

}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}