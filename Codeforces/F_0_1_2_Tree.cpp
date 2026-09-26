#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


void solve()
{
    ll a,b,c;
    cin>>a>>b>>c;

    ll avail=0;
    if(a>0) {avail=2;a-=1;}
    else if(b>0) {avail=1;b-=1;}
    else if(c>0) {avail=0;c-=1;}
    ll totavail=0,ans=0;
    //cout<<avail<<" ";
    while(avail>0 && (a!=0 ||b!=0 || c!=0))
    {
        if(avail<=a)
        {
            a-=avail;   
            totavail+=avail*2;
            avail=0;
        }
        else
        {
            avail-=a;
            totavail+=(a*2);
            a=0;
        }
        if(avail<=b)
        {
            b-=avail;
            totavail+=avail;
            avail=0;
        }
        else
        {
            avail-=b;
            totavail+=(b);
            b=0;
        }

        if(avail<=c)
        {
            c-=avail;
            avail=0;
        }
        else
        {
            avail-=c;
            c=0;
        }
        if(avail!=0) break;
        avail=totavail;
        totavail=0;
        ans++;
    }
    //cout<<avail<<" ";
    if(a>0 || b>0 || c>0 || avail>0) cout<<"-1\n";
    else cout<<ans<<"\n";
}


int main()
{
    cin.tie(0) -> sync_with_stdio(0);

    int T;
    cin>>T;

    while(T--) solve();
    return 0;

}