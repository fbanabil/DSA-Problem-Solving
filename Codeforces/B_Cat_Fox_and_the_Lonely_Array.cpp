#include<bits/stdc++.h>
using namespace std;
typedef long long ll;



ll powr(ll a,ll b)
{
    ll ans=1;
    while(b)
    {
        if(b&1) ans=(ans*a);
        a=(a*a);
        b=b>>1;
    }
    return ans;
}




bool check(ll p,ll *a,ll n,ll orr)
{
    map<ll,ll> m,mm;
    ll k=0;
    while(orr)
    {
        if(orr&1) m[k]=1;
        orr=orr>>1;
        k++;
    }
    
    for(ll i=0;i<n;i++)
    {
        if(i<=p-1) 
        {
            ll k=0;
            ll pp=a[i];
            while(pp)
            {
                if(pp&1) mm[k]++;
                pp=pp>>1;
                k++;
            }
            if(i==p-1) for(ll i=0;i<20;i++) if(m[i]==1 && mm[i]==0) return false;       
        }
        else
        {
            ll k=0;
            ll pp=a[i];
            while(pp)
            {
                if(pp&1) mm[k]++;
                pp=pp>>1;
                k++;
            }
            k=0;
            pp=a[i-p];
            while(pp)
            {
                if(pp&1) mm[k]--;
                pp=pp>>1;
                k++;
            }
            for(ll i=0;i<20;i++) if(m[i]==1 && mm[i]==0) return false;
        }
    }

    return true;
}


void solve()
{
    ll n;
    cin>>n;
    ll a[n],orr=0;
    for(ll i=0;i<n;i++) 
    {
        cin>>a[i];
        orr=orr|a[i];
    }
    if(n==1)
    {
        cout<<1<<"\n";
        return;
    }
    ll ans=n;
    ll l=1,h=n,mid;
    while(l<=h)
    {
        mid=(l+h)/2;
        if(check(mid,a,n,orr)) 
        {
            ans=min(ans,mid);
            h=mid-1;
        }
        else l=mid+1;
    }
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