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
        ll n,f=0,cnt1=0,max=0;
        cin>>n;
        ll a[n];
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]>max) max=a[i];
        }   
        for(ll i=0;i<n;i++) if(a[i]==max) cnt1++;
        if(cnt1==n) cout<<"-1\n";
        else
        {
            cout<<n-cnt1<<" "<<cnt1<<"\n";
            for(ll i=0;i<n;i++) if(a[i]!=max) cout<<a[i]<<" ";
            cout<<"\n";
            for(ll i=0;i<cnt1;i++) cout<<max<<" ";
            cout<<"\n";
        }  
    }
    return 0;
}