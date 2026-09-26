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
        ll a[n],b[n],x=0,y=0,max=0,k=0;
        map<ll,ll> m1,m2;
        for(ll i=0;i<n;i++)
        {
            cin>>a[i];
            if(i==0) k=0;
            if(a[i]==a[i-1] && i>0) k++;
            else k=0;
            if(k+1>m1[a[i]]) m1[a[i]]=k+1;
                
            
        }
        for(ll i=0;i<n;i++)
        {
            cin>>b[i];
            if(i==0) k=0;
            if(b[i]==b[i-1] && i>0) k++;
            else k=0;
            if(k+1>m2[b[i]]) m2[b[i]]=k+1;
            
        }
        for(ll i=0;i<n;i++)
        {
            if(m1[a[i]]+m2[a[i]]>max) max=m1[a[i]]+m2[a[i]];
        }
        for(ll i=0;i<n;i++)
        {
            if(m1[b[i]]+m2[b[i]]>max) max=m1[b[i]]+m2[b[i]];
        }
        cout<<max<<"\n";
    }
    return 0;
}