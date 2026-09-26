#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];

    ll min=10e12+5;
    //cout<<min<<"\n";
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        if(a[i]<min) min=a[i];
    }
    //cout<<min<<"\n";
    ll l=0,h=10e12+5,mid,max=min,used=k;
    while(l<=h)
    {
        mid=(l+h)/2;
        ll q=0;

        for(ll i=0;i<n;i++)
        {
            if(a[i]<mid) q+=(mid-a[i]);
        }
        if(q==k) 
        {
            if(mid>max) max=mid;
            used=0;
            break;
        }
        else
        {
            if(q<k)
            {
                if(max<mid) 
                {
                    max=mid;
                    used=k-q;
                }
                l=mid+1;
            }
            else
            {
                h=mid-1; 
            }
        }

    }
     //cout<<max<<"\n";
    ll pp=0;
    for(ll i=0;i<n;i++)
    {
        if(a[i]<max) a[i]=max;
        //if(a[i]>max) pp++;
    }
    ll i=0;
    while(used--)
    {
        if(i>n-1) break;
        if(a[i]==max) a[i]++;
        else
        {
            used++;
        }
        i++;

    }
    for(ll i=0;i<n;i++)
    {
        //if(a[i]<max) a[i]=max;
        if(a[i]>max) pp++;
    }
    ll ans=max+(max-1)*(n-1)+pp;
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