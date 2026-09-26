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
        ll n;
        cin>>n;
        ll x=0,a[n];
        for(ll ii=0;ii<n;ii++)
        {
            cin>>a[ii];
        }       
        ll f=0,st=1000000000;
        for(ll i=1;i<n;i++)
        {
            st=min(st,a[i]-a[i-1]);
            if(a[i-1]>a[i]) f=1;
        }
        if(f==1) cout<<0<<"\n";
        else cout<<st/2+1<<"\n";
    }
    return 0;
}