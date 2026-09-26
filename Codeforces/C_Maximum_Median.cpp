#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll bin(ll a[],ll n,ll p)
{
    ll l=0,h=n-1,q=n/2;
    while(l<=h)
    {
        ll mid=(l+h)/2;
        if(a[mid]==p)
        {
            if(a[mid+1]==p && mid+1!=n) l=mid+1;
            else return mid;
        }
        else if(a[mid]<p) l=mid+1;
        else h=mid-1;
    }
}

void solve()
{
    ll n,k;
    cin>>n>>k;
    ll a[n];
    for(ll i=0;i<n;i++) cin>>a[i];

    sort(a,a+n);

    ll present=a[n/2],avail=k;

    while(1)
    {
        ll q=bin(a,n,present);

        if(q==n-1)
        {
            cout<<present+avail/(n-n/2);
            return;
        }
        else
        {
            ll next=a[q+1];
            ll need=next-present;
            ll limitbreaker=need*(q-n/2+1);

            if(limitbreaker==avail)
            {
                cout<<next<<"\n";
                return;
            }
            else if(limitbreaker<avail)
            {
                present=next;
                avail=avail-limitbreaker;
            }
            else
            {
                cout<<present+avail/(q-n/2+1)<<"\n";
                return;
            }
        }
    }


}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    //cin>>T;
    T=1;
    
    while(T--) solve();
    return 0;

}