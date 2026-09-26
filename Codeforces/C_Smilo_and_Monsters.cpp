#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll max(ll a,ll b)
{
    ll l=0,h=b,m;
    while(l<=h)
    {
        m=(l+h)/2;
        if(a+m<=b-m)
        {
            if(a+m+1<=b-m-1)
            {
                l=m+1;
            }
            else return m;
        }
        else if(a+m>b-m) h=m-1;
        else l=m+1;
    }
}


void solve()
{
    ll n;
    cin>>n;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];
    ll p=0,q=n-1,ans=0,x=0;
    sort(a,a+n);
    while(p<=q)
    {
        if(p!=q)
        {
            if(x+a[p]<=a[q])
            {
                x+=a[p];p++;ans+=a[p-1];
                if(x==a[q])
                {
                    ans++;
                    x=0;q--;
                }
            }
            else
            {
                a[p]-=(a[q]-x);
                ans+=(a[q]-x)+1;x=0;q--;
            }
        }
        else if(p==q)
        {
            ll y=max(x,a[q]);
            x+=y;
            ans+=x;
            a[q]-=x;
            if(x!=0) ans++;
            a[q]-=x;
            ans+=a[q];
            break;
        }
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