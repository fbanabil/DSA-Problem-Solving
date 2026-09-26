#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll sum(ll n) {return (n*(n+1)/2);}

ll nc(ll n)
{
    ll r=2;
    double sum=1;
    for(int i=1;i<=r;i++){
        sum=sum*(n-r+i)/i;
    }
    return sum;
}

void solve()
{
    ll n,b,x;
    cin>>n>>b>>x;

    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    ll ans=0;

    ll l=1,h=200000;

    while(l<=h)
    {
        ll mid1,mid2;
        ll m1=l+(h-l)/3,m2=h-(h-l)/3;
        ll damagem1=0,damagem2=0;
        for(ll i=0;i<n;i++)
        {
            if(a[i]<=m1) damagem1+=sum(a[i]-1);
            else
            {

                ll total;
                ll p=a[i]%m1;
                ll q=m1-p;

                ll w=a[i]/m1;

                total=nc(a[i])-p*nc(w+1)-q*nc(w);
                damagem1+=total;
            }

            if(a[i]<=m2) damagem2+=sum(a[i]-1);
            else
            {
                ll total;
                ll p=a[i]%m2;
                ll q=m2-p;

                ll w=a[i]/m2;

                total=nc(a[i])-p*nc(w+1)-q*nc(w);
                damagem2+=total;
            }
        }
        mid1=damagem1*b-(m1-1)*x;mid2=damagem2*b-(m2-1)*x;
        ans=max(mid1,mid2);
        if(mid1<mid2) 
        {
            l=m1+1;
        }
        else 
        {
            h=m2-1;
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