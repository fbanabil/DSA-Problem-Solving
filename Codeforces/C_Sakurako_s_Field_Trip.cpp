#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll n;
    cin>>n;
    ll a[n],b[n];
    for(ll i=0;i<n;i++) cin>>a[i],b[i]=a[i];

    for(ll i=0;i<n/2;i++)
    {
        ll dist1=0;
        ll dist2=0;

        if(a[i]==a[i+1]) dist1++;
        if(i>0 && a[i]==a[i-1]) dist1++;

        if(a[n-i-1]==a[n-i-2]) dist2++;
        if(i<n-1 && a[n-i-1]==a[n-i]) dist2++;
        ll prdst=dist1+dist2;


        dist1=0;
        dist2=0;
        swap(a[i],a[n-i-1]);
        if(a[i]==a[i+1]) dist1++;
        if(i>0 && a[i]==a[i-1]) dist1++;

        if(a[n-i-1]==a[n-i-2]) dist2++;
        if(i<n-1 && a[n-i-1]==a[n-i]) dist2++;
        ll pastdst=dist1+dist2;

        if(pastdst<prdst) continue;
        else swap(a[i],a[n-i-1]);
    }

    ll ans=0;
    for(ll i=0;i<n-1;i++) if(a[i]==a[i+1]) ans++;


    for(ll i=n/2;i>=0;i--)
    {
        ll dist1=0;
        ll dist2=0;

        if(b[i]==b[i+1]) dist1++;
        if(i>0 && b[i]==b[i-1]) dist1++;

        if(b[n-i-1]==b[n-i-2]) dist2++;
        if(i<n-1 && b[n-i-1]==b[n-i]) dist2++;
        ll prdst=dist1+dist2;


        dist1=0;
        dist2=0;
        swap(b[i],b[n-i-1]);
        if(b[i]==b[i+1]) dist1++;
        if(i>0 && b[i]==b[i-1]) dist1++;

        if(b[n-i-1]==b[n-i-2]) dist2++;
        if(i<n-1 && b[n-i-1]==b[n-i]) dist2++;
        ll pastdst=dist1+dist2;

        if(pastdst<prdst) continue;
        else swap(b[i],b[n-i-1]);
    }
    ll ans1=0;
    for(ll i=0;i<n-1;i++) if(b[i]==b[i+1]) ans1++;
    cout<<min(ans1,ans)<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}