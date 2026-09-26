#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main()
{
    cin.tie(0) -> sync_with_stdio(0);
    int T;
    cin>>T;
    while(T--)
    {
        ll n,k,mx=0,f=0;
        cin>>n>>k;
        ll a[n];
        for(ll i=0;i<n;i++) {cin>>a[i];if(a[i]>mx) mx=a[i];}
        ll low=mx,high=1000000000,ans=0,mid,p=0,q=0,x=0,l=0;
        while(low<=high)
        {
            mid=(low+high)/2;
            //p=mid;
            //cout<<low<<" "<<high<<" "<<mid<<"\n";
            f=0;
            for(ll i=0;i<n-1;i++)
            {
                p=mid;
                q=k;
                for(ll j=i;j<n-1;j++)
                {
                    ll x=p-a[j];
                    q-=x;
                    if(q<0) break;
                    if(a[j]+x<=a[j+1]+1 && q>=0){ans=mid;f=1; break;}
                    p--;
                }
                //if(q>=0) f=1;
                if(f==1) break;
            }
            if(f==1) low=mid+1;
            else high=mid-1;
        }
        cout<<max(ans,mx)<<"\n";
    }
    return 0;
}